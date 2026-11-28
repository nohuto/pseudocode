/*
 * XREFs of SHPrivateExtractIcons @ 0x180093A80
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     ExtractIconExW @ 0x180093980 (ExtractIconExW.c)
 *     ExtractAssociatedIconExW @ 0x180150250 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x180150630 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1801507C0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1801F1A74 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SnapIconSize @ 0x180093D9C (SnapIconSize.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     McTemplateU0zddd @ 0x1801506FC (McTemplateU0zddd.c)
 *     CreateSmallerIcon @ 0x1804B41F0 (CreateSmallerIcon.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT flags,
        char a9)
{
  HICON *v10; // rdi
  UINT nIcons; // r12d
  signed int IconsW; // esi
  UINT *v15; // rax
  HICON *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  signed __int64 v19; // rbx
  WCHAR *v20; // rcx
  WCHAR v21; // ax
  WCHAR *v22; // rax
  __int64 v23; // r9
  unsigned int v24; // ecx
  HICON *p_hIcon; // rax
  HICON *v26; // rax
  int v27; // r13d
  unsigned int v28; // ecx
  __int64 v29; // rdx
  UINT *piconid; // rbx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // r9
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int16 v37; // r10
  int v38; // r11d
  UINT v39; // ebx
  UINT *v40; // rsi
  __int64 v41; // rax
  HICON *v42; // rbx
  int SmallerIcon; // ecx
  HICON v44; // rax
  int v45; // ecx
  HICON v46; // rax
  unsigned int v47; // r15d
  unsigned int v48; // ebx
  char *v49; // r14
  int cxIcon; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+60h] [rbp-A0h]
  HICON hIcon; // [rsp+68h] [rbp-98h] BYREF
  HICON v54; // [rsp+70h] [rbp-90h]
  WCHAR szFileNamea[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v10 = phicon;
  memset_0(szFileNamea, 0, 0x208uLL);
  nIcons = a7;
  IconsW = -1;
  if ( a7 )
  {
    v15 = a6;
    v16 = phicon;
    v17 = a7;
    do
    {
      if ( phicon )
        *v16 = 0LL;
      if ( a6 )
        *v15 = -1;
      ++v16;
      ++v15;
      --v17;
    }
    while ( v17 );
  }
  if ( !phicon )
    return PrivateExtractIconsW(szFileName, a2, a3, a4, 0LL, a6, a7, flags);
  if ( (a9 & 1) != 0 )
  {
    v18 = 260LL;
    v19 = (char *)szFileName - (char *)szFileNamea;
    v20 = szFileNamea;
    do
    {
      if ( v18 == -2147483386 )
        break;
      v21 = *(WCHAR *)((char *)v20 + v19);
      if ( !v21 )
        break;
      *v20++ = v21;
      --v18;
    }
    while ( v18 );
    v22 = v20 - 1;
    if ( v18 )
      v22 = v20;
    *v22 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL, 0LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, szFileNamea, 0LL) )
      return -1;
  }
  v23 = (unsigned __int16)a3;
  cxIcon = (unsigned __int16)a3;
  v24 = 0;
  p_hIcon = &hIcon;
  hIcon = (HICON)0x2000000010LL;
  v54 = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)p_hIcon )
  {
    ++v24;
    p_hIcon = (HICON *)((char *)p_hIcon + 4);
    if ( v24 >= 4 )
      goto LABEL_20;
  }
  v23 = *(unsigned int *)p_hIcon;
  cxIcon = *(_DWORD *)p_hIcon;
LABEL_20:
  v26 = &hIcon;
  v27 = (unsigned __int16)a4;
  hIcon = (HICON)0x2000000010LL;
  v28 = 0;
  v54 = (HICON)0x10000000030LL;
  while ( 1 )
  {
    v29 = *(unsigned int *)v26;
    if ( (unsigned __int16)a4 <= (unsigned int)v29 )
      break;
    ++v28;
    v26 = (HICON *)((char *)v26 + 4);
    if ( v28 >= 4 )
      goto LABEL_23;
  }
  v27 = *(_DWORD *)v26;
LABEL_23:
  if ( a7 == 2 )
  {
    v32 = SnapIconSize(HIWORD(a3), v29, 16LL, v23);
    v34 = v33 | (v32 << 16);
    cxIcon = v34;
    v27 = (unsigned __int16)v27 | ((unsigned __int16)SnapIconSize(HIWORD(a4), v35, v36, v34) << 16);
    if ( a3 && !v37 )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !HIWORD(a4) )
      a4 = v38 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && ((_DWORD)v23 != a3 || v27 != a4) )
  {
    v39 = a7;
    if ( !HIWORD(a3) )
      v39 = 1;
    IconsW = PrivateExtractIconsW(szFileNamea, a2, a3, a4, phicon, a6, v39, flags | 0x10000);
    if ( v39 == IconsW )
    {
      piconid = a6;
    }
    else
    {
      hIcon = 0LL;
      v54 = 0LL;
      if ( a7 )
      {
        v40 = a6;
        v41 = a7;
        v52 = a7;
        v42 = phicon;
        do
        {
          if ( *v42 )
          {
            DestroyIcon(*v42);
            v41 = v52;
            *v42 = 0LL;
          }
          if ( a6 )
            *v40 = -1;
          ++v42;
          ++v40;
          v52 = --v41;
        }
        while ( v41 );
        nIcons = a7;
      }
      piconid = a6;
      IconsW = PrivateExtractIconsW(szFileNamea, a2, cxIcon, v27, &hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW > 0 )
      {
        SmallerIcon = CreateSmallerIcon(hIcon, (unsigned __int16)a3, (unsigned __int16)a4, phicon);
        if ( SmallerIcon >= 0 )
        {
          v44 = hIcon;
          if ( SmallerIcon == 1 )
            v44 = 0LL;
          hIcon = v44;
        }
        else
        {
          IconsW = -1;
        }
        if ( SmallerIcon >= 0 && IconsW > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            McTemplateU0zddd(SmallerIcon, 0, (unsigned int)szFileNamea, a2, a3, cxIcon);
          v45 = CreateSmallerIcon(v54, HIWORD(a3), HIWORD(a4), phicon + 1);
          if ( v45 >= 0 )
          {
            v46 = v54;
            if ( v45 == 1 )
              v46 = 0LL;
            v54 = v46;
          }
          else
          {
            DestroyIcon(*phicon);
            IconsW = -1;
            *phicon = 0LL;
          }
        }
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v54 )
        DestroyIcon(v54);
    }
  }
  else
  {
    piconid = a6;
  }
  if ( !*phicon )
    IconsW = PrivateExtractIconsW(szFileNamea, a2, a3, a4, phicon, piconid, nIcons, flags);
  if ( IconsW > 0 && IconsW <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v47 = 0;
    v48 = g_ieh;
    do
    {
      if ( v48 >= 4 )
        break;
      if ( *v10 )
      {
        v49 = (char *)&g_rgeh + 536 * v48;
        if ( (int)StringCchCopyW(v49 + 8, 260LL, (char *)szFileNamea) >= 0 )
        {
          v48 = ((_BYTE)v48 + 1) & 3;
          *(_QWORD *)v49 = *v10;
          g_ieh = v48;
          *((_DWORD *)v49 + 132) = a2;
          *((_DWORD *)v49 + 133) = 0;
        }
      }
      ++v47;
      ++v10;
    }
    while ( v47 < IconsW );
  }
  return IconsW;
}
