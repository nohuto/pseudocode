/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A24
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180090E00 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180090E68 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18009371C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800CD520 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18022202C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180223194 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180223E84 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StartList::HandleFirstTime(StartList *this, BYTE *a2, __int64 a3, HKEY *a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  BYTE *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  __int64 v18; // r8
  char *v19; // rax
  unsigned __int16 v20; // r9
  unsigned __int16 *v21; // rax
  __int64 v22; // rcx
  BYTE *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  char *v28; // rax
  unsigned __int16 v29; // r8
  unsigned __int16 *v30; // rax
  HKEY v32; // [rsp+30h] [rbp-D0h]
  unsigned int v33; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v34; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v35; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v37[4]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE v38[528]; // [rsp+80h] [rbp-80h] BYREF

  v37[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x24u,
      &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids,
      (const HSTRING__ *)a2);
  v6 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v32,
         &v33);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 37;
LABEL_8:
      WPP_SF_D(*(_QWORD *)(v7 + 16), v8, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v6);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v6 = ATL::CRegKey::SetStringValue(a4, (const WCHAR *)StartList::_configuration, a2);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 38;
      goto LABEL_8;
    }
LABEL_9:
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    return (unsigned int)v6;
  }
  memset(v37, 0, 24);
  v9 = ATL::CRegKey::Open(
         v37,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
         0x20019u);
  v6 = v9;
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v9);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    memset_0(v38, 0, 0x208uLL);
    v33 = 260;
    ATL::CRegKey::QueryStringValue(v37, (const WCHAR *)L"Startup", v38, &v33);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &lpFileName,
      (__int64)v38);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v35,
      (__int64)v38);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v34,
      (__int64)v38);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( aOnScreenKeyboa[v11] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpFileName, (char *)L"\\On-Screen Keyboard.lnk", v11);
    v12 = -1LL;
    do
      ++v12;
    while ( aNarratorLnk[v12] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v35, (char *)L"\\Narrator.lnk", v12);
    do
      ++v10;
    while ( aMagnifierLnk[v10] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v34, (char *)L"\\Magnifier.lnk", v10);
    if ( GetFileAttributesW(lpFileName) != -1 )
    {
      StringCbCatW((unsigned __int16 *)a2, 0x400uLL, (char *)L",osk");
      DeleteFileW(lpFileName);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x28u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids);
    }
    if ( GetFileAttributesW(v35) != -1 )
    {
      v13 = 512LL;
      v14 = a2;
      do
      {
        if ( !*(_WORD *)v14 )
          break;
        v14 += 2;
        --v13;
      }
      while ( v13 );
      if ( v13 )
        v15 = 512 - v13;
      else
        v15 = 0LL;
      if ( v13 )
      {
        v16 = 512 - v15;
        v17 = (unsigned __int16 *)&a2[2 * v15];
        if ( v15 != 512 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)L",Narrator" - (char *)v17);
          do
          {
            if ( !v18 )
              break;
            v20 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v17++ = v20;
            --v18;
            --v16;
          }
          while ( v16 );
        }
        v21 = v17 - 1;
        if ( v16 )
          v21 = v17;
        *v21 = 0;
      }
      DeleteFileW(v35);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids);
    }
    if ( GetFileAttributesW(v34) != -1 )
    {
      v22 = 512LL;
      v23 = a2;
      do
      {
        if ( !*(_WORD *)v23 )
          break;
        v23 += 2;
        --v22;
      }
      while ( v22 );
      if ( v22 )
        v24 = 512 - v22;
      else
        v24 = 0LL;
      if ( v22 )
      {
        v25 = 512 - v24;
        v26 = (unsigned __int16 *)&a2[2 * v24];
        if ( 512 != v24 )
        {
          v27 = 2147483646LL;
          v28 = (char *)((char *)L",magnifierpane" - (char *)v26);
          do
          {
            if ( !v27 )
              break;
            v29 = *(unsigned __int16 *)((char *)v26 + (_QWORD)v28);
            if ( !v29 )
              break;
            *v26++ = v29;
            --v27;
            --v25;
          }
          while ( v25 );
        }
        v30 = v26 - 1;
        if ( v25 )
          v30 = v26;
        *v30 = 0;
      }
      DeleteFileW(v34);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids);
    }
    v6 = 0;
    ATL::CStringData::Release((ATL::CStringData *)(v34 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(v35 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
  }
  ATL::CRegKey::Close(v37);
  return (unsigned int)v6;
}
