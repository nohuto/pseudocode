/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224224
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800775F4 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x180223A58 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802272D0 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180090E00 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x180221FEC (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18022370C (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x180223BA8 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180223E58 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1802241C0 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x18022448C (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1802244C4 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  __int64 v2; // rax
  LPCWSTR v3; // rbx
  ATL::CStringData *v4; // rcx
  Accommodation *v5; // rax
  Accommodation *v6; // rdi
  HKEY v8[3]; // [rsp+28h] [rbp-40h] BYREF
  ATL::CAtlException *v9; // [rsp+40h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+10h] BYREF
  Accommodation *v11; // [rsp+80h] [rbp+18h]

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&lpSubKey, (__int64)&ATL::g_strmgr);
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_29[v2] );
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      v2);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpSubKey, (__int64)a1);
  }
  catch ( ATL::CAtlException *v9 )
  {
    v4 = (ATL::CStringData *)(lpSubKey - 12);
    goto LABEL_13;
  }
  memset(v8, 0, sizeof(v8));
  v3 = lpSubKey;
  if ( (unsigned int)ATL::CRegKey::Open(v8, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u)
    || ((v5 = (Accommodation *)operator new(0x58uLL), (v11 = v5) == 0LL)
      ? (v6 = 0LL)
      : (v6 = Accommodation::Accommodation(v5, a1)),
        (v11 = v6) == 0LL) )
  {
    ATL::CRegKey::Close(v8);
    v4 = (ATL::CStringData *)(v3 - 12);
LABEL_13:
    ATL::CStringData::Release(v4);
    return 0LL;
  }
  else
  {
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"ApplicationName");
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, (unsigned __int16 *)&stru_1802E14F0);
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"StartExe");
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"StartParams");
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"SimpleProfile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"Profile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"ATExe");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v8, L"TerminateOnDesktopSwitch", (unsigned int *)v6 + 16, 1u);
    Accommodation::QueryDWORDValue(
      (struct ATL::CRegKey *)v8,
      L"CopySettingsToLockedDesktop",
      (unsigned int *)v6 + 17,
      0);
    Accommodation::QueryStringValue((ATL::CRegKey *)v8, L"SecureDesktopAccommodation");
    if ( wcscmp_0(*((const wchar_t **)v6 + 5), L"SystemSetting") )
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((const void **)v6 + 5);
    ATL::CRegKey::Close(v8);
    ATL::CStringData::Release((ATL::CStringData *)(v3 - 12));
    return v6;
  }
}
