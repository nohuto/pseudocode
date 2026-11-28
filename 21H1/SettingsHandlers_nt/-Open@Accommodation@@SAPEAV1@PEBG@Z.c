/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801E1DC0
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E05A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E09B0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E0BB4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801E0DE8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801E1B7C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E2D9C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801E5588 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E10E4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801E122C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801E2108 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801E22D4 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1801E24F4 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801E2844 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18023A172 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(const unsigned __int16 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  LPCWSTR v4; // rbx
  HKEY v5; // r12
  Accommodation *v6; // rax
  Accommodation *v7; // r15
  volatile signed __int32 *v8; // rdx
  wchar_t **v9; // r12
  wchar_t *v10; // r13
  __int64 v11; // r14
  HKEY v13[3]; // [rsp+38h] [rbp-60h] BYREF
  ATL::CAtlException *v14; // [rsp+50h] [rbp-48h] BYREF
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+18h] BYREF
  Accommodation *v17; // [rsp+B8h] [rbp+20h]

  lpSubKey = (LPCWSTR)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_88[v2] );
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (__int64 *)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      v2);
    if ( a1 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( a1[v3] );
    }
    else
    {
      LODWORD(v3) = 0;
    }
    ATL::CSimpleStringT<unsigned short,0>::Append(&lpSubKey, a1, (unsigned int)v3);
  }
  catch ( ATL::CAtlException *v14 )
  {
    v8 = (volatile signed __int32 *)(lpSubKey - 12);
    goto LABEL_28;
  }
  memset(v13, 0, sizeof(v13));
  hKey = 0LL;
  v4 = lpSubKey;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
    goto LABEL_16;
  v5 = hKey;
  v13[0] = hKey;
  v6 = (Accommodation *)operator new(0x58uLL);
  v17 = v6;
  if ( v6 )
    v7 = Accommodation::Accommodation(v6, a1);
  else
    v7 = 0LL;
  v17 = v7;
  if ( !v7 )
  {
    if ( v5 )
      RegCloseKey(v5);
LABEL_16:
    v8 = (volatile signed __int32 *)(v4 - 12);
LABEL_28:
    if ( _InterlockedDecrement(v8 + 4) <= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 8LL))(*(_QWORD *)v8);
    return 0LL;
  }
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"ApplicationName");
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"Description");
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"StartExe");
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"StartParams");
  v9 = (wchar_t **)((char *)v7 + 40);
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"SimpleProfile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"Profile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"ATExe");
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v13, L"TerminateOnDesktopSwitch", (unsigned int *)v7 + 16, 1u);
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v13, L"CopySettingsToLockedDesktop", (unsigned int *)v7 + 17, 0);
  Accommodation::QueryStringValue((ATL::CRegKey *)v13, L"SecureDesktopAccommodation");
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v13, L"PassiveAutoStartBehavior", (unsigned int *)v7 + 20, 0);
  v10 = (wchar_t *)*((_QWORD *)v7 + 5);
  if ( wcscmp_0(v10, L"SystemSetting") )
  {
    v11 = *((int *)v10 - 4);
    if ( ((1 - *((_DWORD *)v10 - 2)) | (*((_DWORD *)v10 - 3) - (int)v11)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((__int64 *)v7 + 5, v11);
      v10 = *v9;
    }
    _wcslwr_s(v10, (int)v11 + 1);
    if ( (int)v11 < 0 || (int)v11 > *((_DWORD *)*v9 - 3) )
      ATL::AtlThrowImpl(-2147024809);
    *((_DWORD *)*v9 - 4) = v11;
    (*v9)[v11] = 0;
  }
  if ( v13[0] )
    RegCloseKey(v13[0]);
  if ( _InterlockedDecrement((volatile signed __int32 *)v4 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v4 - 3) + 8LL))(*((_QWORD *)v4 - 3));
  return v7;
}
