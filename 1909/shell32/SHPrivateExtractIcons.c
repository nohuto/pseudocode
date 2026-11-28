/*
 * XREFs of SHPrivateExtractIcons @ 0x180031720
 * Callers:
 *     ExtractIconExW @ 0x1800315A0 (ExtractIconExW.c)
 *     SHDefExtractIconW @ 0x1800A20C0 (SHDefExtractIconW.c)
 *     ExtractAssociatedIconExW @ 0x180191A90 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x180191ED0 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x180192330 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18023FF7C (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     SnapIconSize @ 0x180031B4C (SnapIconSize.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     McTemplateU0zddd @ 0x180192264 (McTemplateU0zddd.c)
 *     CreateSmallerIcon @ 0x18052FA28 (CreateSmallerIcon.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        char *szFileName,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT flags,
        char a9)
{
  int v11; // r15d
  __int64 nIcons; // r12
  signed int v13; // r13d
  UINT *v14; // rcx
  HICON *v15; // rax
  __int64 v16; // r10
  __int64 v17; // rdx
  signed __int64 v18; // rbx
  WCHAR *v19; // rax
  WCHAR v20; // cx
  HICON *p_hIcon; // rcx
  int v22; // esi
  unsigned int v23; // edx
  HICON *v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  int v27; // edx
  UINT *piconid; // rbx
  unsigned int v29; // esi
  int v30; // edi
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // r9d
  __int16 v35; // r10
  __int16 v36; // r11
  unsigned int v37; // ebx
  HICON *v38; // r14
  char *v39; // rdi
  unsigned __int64 v40; // r15
  UINT v41; // ebx
  UINT IconsW; // eax
  UINT *v43; // rax
  HICON *v44; // rbx
  UINT *v45; // r15
  int v46; // r9d
  int SmallerIcon; // eax
  int v48; // edx
  int v49; // ecx
  int v50; // ecx
  HICON v51; // rax
  unsigned int cxIcon; // [rsp+44h] [rbp-BCh]
  int cyIcon; // [rsp+48h] [rbp-B8h]
  HICON hIcon; // [rsp+68h] [rbp-98h] BYREF
  HICON v56; // [rsp+70h] [rbp-90h]
  WCHAR szFileNamea[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  cxIcon = a3;
  v11 = a4;
  cyIcon = a4;
  memset_0(szFileNamea, 0, 0x208uLL);
  nIcons = a7;
  v13 = -1;
  if ( a7 )
  {
    v14 = a6;
    v15 = phicon;
    v16 = a7;
    do
    {
      if ( phicon )
        *v15 = 0LL;
      if ( a6 )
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
        return v13;
    }
    p_hIcon = &hIcon;
    v22 = (unsigned __int16)a3;
    hIcon = (HICON)0x2000000010LL;
    v23 = 0;
    v56 = (HICON)0x10000000030LL;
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
    v26 = 0LL;
    v56 = (HICON)0x10000000030LL;
    while ( (unsigned int)(unsigned __int16)v11 > *(_DWORD *)v24 )
    {
      v26 = (unsigned int)(v26 + 1);
      v24 = (HICON *)((char *)v24 + 4);
      if ( (unsigned int)v26 >= 4 )
        goto LABEL_22;
    }
    v25 = *(_DWORD *)v24;
LABEL_22:
    if ( a7 == 2 )
    {
      v22 = (unsigned __int16)v22 | ((unsigned __int16)SnapIconSize(HIWORD(a3), v26, 0LL) << 16);
      v25 = (unsigned __int16)v25 | ((unsigned __int16)SnapIconSize(HIWORD(v11), v32, v33) << 16);
      if ( a3 && !v35 )
        cxIcon = (unsigned __int16)a3 | 0x100000;
      if ( v11 && !v36 )
      {
        v11 = v34 | 0x100000;
        cyIcon = v34 | 0x100000;
      }
    }
    v27 = cxIcon;
    if ( !cxIcon || !v11 || a7 > 2 || v22 == cxIcon && v25 == v11 )
      goto LABEL_28;
    v40 = (unsigned __int64)cxIcon >> 16;
    v41 = 1;
    if ( HIWORD(cxIcon) )
      v41 = a7;
    IconsW = PrivateExtractIconsW(szFileNamea, a2, cxIcon, cyIcon, phicon, a6, v41, flags | 0x10000);
    if ( v41 == IconsW )
    {
      v11 = cyIcon;
      v13 = IconsW;
      v27 = cxIcon;
LABEL_28:
      piconid = a6;
      v29 = 0;
      v30 = a2;
LABEL_29:
      if ( !*phicon )
        v13 = PrivateExtractIconsW(szFileNamea, v30, v27, v11, phicon, piconid, nIcons, flags);
      if ( v13 > 0
        && v13 <= (unsigned int)nIcons
        && g_dwThreadExtracting == GetCurrentThreadId()
        && !g_fPausedExtracting )
      {
        v37 = g_ieh;
        v38 = phicon;
        do
        {
          if ( v37 >= 4 )
            break;
          if ( *v38 )
          {
            v39 = (char *)&g_rgeh + 536 * v37;
            if ( (int)StringCchCopyW((unsigned __int16 *)v39 + 4, 0x104uLL, szFileNamea) >= 0 )
            {
              *(_QWORD *)v39 = *v38;
              *((_DWORD *)v39 + 132) = a2;
              *((_DWORD *)v39 + 133) = 0;
              v37 = ((_BYTE)v37 + 1) & 3;
              g_ieh = v37;
            }
          }
          ++v29;
          ++v38;
        }
        while ( v29 < v13 );
      }
      return v13;
    }
    hIcon = 0LL;
    v56 = 0LL;
    if ( a7 )
    {
      v43 = a6;
      v44 = phicon;
      v45 = a6;
      do
      {
        if ( *v44 )
        {
          DestroyIcon(*v44);
          v43 = a6;
          *v44 = 0LL;
        }
        if ( v43 )
          *v45 = -1;
        ++v44;
        ++v45;
        --nIcons;
      }
      while ( nIcons );
      LOWORD(v40) = HIWORD(cxIcon);
      LODWORD(nIcons) = a7;
    }
    piconid = a6;
    v46 = v25;
    v30 = a2;
    v13 = PrivateExtractIconsW(szFileNamea, a2, v22, v46, &hIcon, a6, nIcons, flags | 0x10000);
    if ( v13 <= 0 )
      goto LABEL_83;
    SmallerIcon = CreateSmallerIcon(hIcon, (unsigned __int16)cxIcon, (unsigned __int16)cyIcon, phicon);
    if ( SmallerIcon >= 0 )
    {
      if ( SmallerIcon == 1 )
      {
        hIcon = 0LL;
        goto LABEL_72;
      }
    }
    else
    {
      v13 = -1;
    }
    if ( SmallerIcon < 0 )
    {
LABEL_82:
      v30 = a2;
      piconid = a6;
LABEL_83:
      v29 = 0;
LABEL_84:
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v56 )
        DestroyIcon(v56);
      v11 = cyIcon;
      v27 = cxIcon;
      goto LABEL_29;
    }
LABEL_72:
    if ( v13 > 1 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        McTemplateU0zddd(v49, v48, (unsigned int)szFileNamea, a2, cxIcon, v22);
      v50 = CreateSmallerIcon(v56, (unsigned __int16)v40, HIWORD(cyIcon), phicon + 1);
      if ( v50 >= 0 )
      {
        v51 = v56;
        piconid = a6;
        v29 = 0;
        v30 = a2;
        if ( v50 == 1 )
          v51 = 0LL;
        v56 = v51;
      }
      else
      {
        DestroyIcon(*phicon);
        v30 = a2;
        v29 = 0;
        *phicon = 0LL;
        v13 = -1;
        piconid = a6;
      }
      goto LABEL_84;
    }
    goto LABEL_82;
  }
  return PrivateExtractIconsW((LPCWSTR)szFileName, a2, a3, v11, 0LL, a6, a7, flags);
}
