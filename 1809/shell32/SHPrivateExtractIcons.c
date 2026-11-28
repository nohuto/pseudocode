/*
 * XREFs of SHPrivateExtractIcons @ 0x1800A97D0
 * Callers:
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18001E70C (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 *     ExtractIconExW @ 0x1800A9650 (ExtractIconExW.c)
 *     ExtractAssociatedIconExW @ 0x1801911C0 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x180191600 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x180191A60 (SHExtractIconsW.c)
 * Callees:
 *     CreateSmallerIcon @ 0x18001E664 (CreateSmallerIcon.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SnapIconSize @ 0x1800A9D20 (SnapIconSize.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     McTemplateU0zddd @ 0x180191994 (McTemplateU0zddd.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        char *szFileName,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        UINT *piconid,
        UINT a7,
        UINT a8,
        char a9)
{
  int v11; // r15d
  UINT nIcons; // r12d
  UINT IconsW; // r13d
  UINT *v14; // rcx
  HICON *v15; // rax
  __int64 v16; // r10
  __int64 v17; // rdx
  signed __int64 v18; // rbx
  WCHAR *v19; // rax
  WCHAR v20; // cx
  HICON *p_hIcon; // rax
  int v22; // esi
  unsigned int v23; // ecx
  HICON *v24; // rax
  int v25; // edi
  unsigned int v26; // ecx
  __int64 v27; // rdx
  int v28; // ecx
  UINT v29; // r14d
  HICON *v30; // r15
  int v31; // r14d
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // r9d
  int v36; // r10d
  __int16 v37; // r11
  UINT v38; // esi
  unsigned int v39; // ebx
  char *v40; // rdi
  UINT v41; // ebx
  UINT v42; // eax
  UINT *v43; // r12
  __int64 v44; // rax
  HICON *v45; // rbx
  signed int v46; // eax
  int v47; // edi
  int SmallerIcon; // eax
  int v49; // edx
  int v50; // ecx
  int v51; // ecx
  HICON v52; // rax
  UINT flags; // [rsp+38h] [rbp-C8h]
  int cxIcon; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h]
  int v57; // [rsp+48h] [rbp-B8h]
  int cyIcon; // [rsp+50h] [rbp-B0h]
  HICON hIcon; // [rsp+70h] [rbp-90h] BYREF
  HICON v60; // [rsp+78h] [rbp-88h]
  WCHAR szFileNamea[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  cxIcon = a3;
  v11 = a4;
  cyIcon = a4;
  memset_0(szFileNamea, 0, 0x208uLL);
  nIcons = a7;
  IconsW = -1;
  if ( a7 )
  {
    v14 = piconid;
    v15 = phicon;
    v16 = a7;
    do
    {
      if ( phicon )
        *v15 = 0LL;
      if ( piconid )
        *v14 = -1;
      ++v15;
      ++v14;
      --v16;
    }
    while ( v16 );
  }
  if ( phicon )
  {
    if ( (a9 & 1) != 0 )
    {
      v17 = 260LL;
      v18 = szFileName - (char *)szFileNamea;
      v19 = szFileNamea;
      while ( v17 != -2147483386 )
      {
        v20 = *(WCHAR *)((char *)v19 + v18);
        if ( !v20 )
          break;
        *v19++ = v20;
        if ( !--v17 )
        {
          --v19;
          break;
        }
      }
      *v19 = 0;
    }
    else
    {
      SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
      if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, szFileNamea, 0LL) )
        return IconsW;
    }
    p_hIcon = &hIcon;
    v22 = (unsigned __int16)a3;
    hIcon = (HICON)0x2000000010LL;
    v23 = 0;
    v60 = (HICON)0x10000000030LL;
    while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)p_hIcon )
    {
      ++v23;
      p_hIcon = (HICON *)((char *)p_hIcon + 4);
      if ( v23 >= 4 )
        goto LABEL_19;
    }
    v22 = *(_DWORD *)p_hIcon;
LABEL_19:
    v24 = &hIcon;
    v25 = (unsigned __int16)v11;
    hIcon = (HICON)0x2000000010LL;
    v26 = 0;
    v60 = (HICON)0x10000000030LL;
    while ( 1 )
    {
      v27 = *(unsigned int *)v24;
      if ( (unsigned __int16)v11 <= (unsigned int)v27 )
        break;
      ++v26;
      v24 = (HICON *)((char *)v24 + 4);
      if ( v26 >= 4 )
        goto LABEL_22;
    }
    v25 = *(_DWORD *)v24;
LABEL_22:
    if ( a7 == 2 )
    {
      v22 = (unsigned __int16)v22 | ((unsigned __int16)SnapIconSize(HIWORD(a3), v27, 0LL) << 16);
      v25 = (unsigned __int16)v25 | ((unsigned __int16)SnapIconSize(HIWORD(v11), v33, v34) << 16);
      if ( a3 && !v37 )
        cxIcon = v36 | 0x100000;
      if ( v11 && !HIWORD(v11) )
      {
        v11 = v35 | 0x100000;
        cyIcon = v35 | 0x100000;
      }
    }
    v28 = cxIcon;
    v29 = a8;
    if ( !cxIcon || !v11 || a7 > 2 || v22 == cxIcon && v25 == v11 )
    {
LABEL_28:
      v30 = phicon;
      if ( *phicon )
      {
        v31 = a2;
      }
      else
      {
        flags = v29;
        v31 = a2;
        IconsW = PrivateExtractIconsW(szFileNamea, a2, v28, cyIcon, phicon, piconid, nIcons, flags);
      }
      if ( (int)IconsW > 0 && IconsW <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
      {
        v38 = 0;
        v39 = g_ieh;
        do
        {
          if ( v39 >= 4 )
            break;
          if ( *v30 )
          {
            v40 = (char *)&g_rgeh + 536 * v39;
            if ( (int)StringCchCopyW(v40 + 8, 260LL, (char *)szFileNamea) >= 0 )
            {
              *(_QWORD *)v40 = *v30;
              *((_DWORD *)v40 + 132) = v31;
              v39 = ((_BYTE)v39 + 1) & 3;
              *((_DWORD *)v40 + 133) = 0;
              g_ieh = v39;
            }
          }
          ++v38;
          ++v30;
        }
        while ( v38 < IconsW );
      }
      return IconsW;
    }
    v41 = 1;
    if ( HIWORD(cxIcon) )
      v41 = a7;
    v42 = PrivateExtractIconsW(szFileNamea, a2, cxIcon, cyIcon, phicon, piconid, v41, a8 | 0x10000);
    if ( v41 == v42 )
    {
      IconsW = v42;
LABEL_75:
      v28 = cxIcon;
      goto LABEL_28;
    }
    hIcon = 0LL;
    v60 = 0LL;
    if ( a7 )
    {
      v43 = piconid;
      v44 = a7;
      v45 = phicon;
      v56 = a7;
      do
      {
        if ( *v45 )
        {
          DestroyIcon(*v45);
          v44 = v56;
          *v45 = 0LL;
        }
        if ( piconid )
          *v43 = -1;
        ++v45;
        ++v43;
        v56 = --v44;
      }
      while ( v44 );
      v29 = a8;
      nIcons = a7;
    }
    v46 = PrivateExtractIconsW(szFileNamea, a2, v22, v25, &hIcon, piconid, nIcons, a8 | 0x10000);
    v57 = v46;
    v47 = v46;
    if ( v46 <= 0 )
    {
      IconsW = v46;
      goto LABEL_71;
    }
    SmallerIcon = CreateSmallerIcon((__int64)hIcon, (unsigned __int16)cxIcon, (unsigned __int16)cyIcon, (__int64)phicon);
    if ( SmallerIcon < 0 )
    {
      v47 = -1;
      v57 = -1;
    }
    else if ( SmallerIcon == 1 )
    {
      hIcon = 0LL;
      goto LABEL_69;
    }
    if ( SmallerIcon < 0 )
    {
LABEL_70:
      IconsW = v57;
LABEL_71:
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v60 )
        DestroyIcon(v60);
      goto LABEL_75;
    }
LABEL_69:
    if ( v47 > 1 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        McTemplateU0zddd(v50, v49, (unsigned int)szFileNamea, a2, cxIcon, v22);
      v51 = CreateSmallerIcon((__int64)v60, HIWORD(cxIcon), HIWORD(cyIcon), (__int64)(phicon + 1));
      if ( v51 < 0 )
      {
        DestroyIcon(*phicon);
        IconsW = -1;
        *phicon = 0LL;
        goto LABEL_71;
      }
      v52 = v60;
      if ( v51 == 1 )
        v52 = 0LL;
      v60 = v52;
    }
    goto LABEL_70;
  }
  return PrivateExtractIconsW((LPCWSTR)szFileName, a2, a3, v11, 0LL, piconid, a7, a8);
}
