/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F7358
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x18008A3B4 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18008A618 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18008AAD8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F58B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F645C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F6B58 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F9938 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1801F9CE8 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800AAF50 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABE6C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??C?$CAutoPtr@VAccommodation@@@ATL@@QEBAPEAVAccommodation@@XZ @ 0x1800EEB48 (--C-$CAutoPtr@VAccommodation@@@ATL@@QEBAPEAVAccommodation@@XZ.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F50C0 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F6374 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F67FC (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F6CA8 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x1801F6F78 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1801F72F4 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x1801F75F4 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801F762C (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  __int64 v2; // rax
  LPCWSTR v3; // rbx
  ATL::CStringData *v4; // rcx
  Accommodation *v5; // rax
  Accommodation *v6; // rsi
  __int64 v7; // rdi
  HKEY v9[3]; // [rsp+28h] [rbp-40h] BYREF
  ATL::CAtlException *v10; // [rsp+40h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+10h] BYREF
  Accommodation *v12; // [rsp+80h] [rbp+18h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&lpSubKey, (__int64)&ATL::g_strmgr);
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_88[v2] );
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      v2);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpSubKey, (__int64)a1);
  }
  catch ( ATL::CAtlException *v10 )
  {
    v4 = (ATL::CStringData *)(lpSubKey - 12);
    goto LABEL_13;
  }
  memset(v9, 0, sizeof(v9));
  v3 = lpSubKey;
  if ( (unsigned int)ATL::CRegKey::Open(v9, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u)
    || ((v5 = (Accommodation *)operator new(0x58uLL), (v12 = v5) == 0LL)
      ? (v6 = 0LL)
      : (v6 = Accommodation::Accommodation(v5, a1)),
        (v12 = v6) == 0LL) )
  {
    ATL::CRegKey::Close(v9);
    v4 = (ATL::CStringData *)(v3 - 12);
LABEL_13:
    ATL::CStringData::Release(v4);
    return 0LL;
  }
  else
  {
    v7 = ATL::CAutoPtr<Accommodation>::operator->((__int64)&v12);
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"ApplicationName");
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, (unsigned __int16 *)&stru_180292220);
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"StartExe");
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"StartParams");
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"SimpleProfile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"Profile");
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"ATExe");
    Accommodation::QueryDWORDValue(
      (struct ATL::CRegKey *)v9,
      L"TerminateOnDesktopSwitch",
      (unsigned int *)(v7 + 64),
      1u);
    Accommodation::QueryDWORDValue(
      (struct ATL::CRegKey *)v9,
      L"CopySettingsToLockedDesktop",
      (unsigned int *)(v7 + 68),
      0);
    Accommodation::QueryStringValue((ATL::CRegKey *)v9, L"SecureDesktopAccommodation");
    Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v9, L"PassiveAutoStartBehavior", (unsigned int *)(v7 + 80), 0);
    if ( wcscmp_0(*(const wchar_t **)(v7 + 40), L"SystemSetting") )
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((const void **)(v7 + 40));
    ATL::CRegKey::Close(v9);
    ATL::CStringData::Release((ATL::CStringData *)(v3 - 12));
    return v6;
  }
}
