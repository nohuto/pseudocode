/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180224994 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1802265D8 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _alloca_probe @ 0x180081C20 (_alloca_probe.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180090E00 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18020C06C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18022202C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180223194 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180224B14 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802254F8 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802255EC (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180225754 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225928 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A24 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x180227CC8 (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?IsMachineOOBERunning@CATUtils@@SA_NXZ @ 0x180227D34 (-IsMachineOOBERunning@CATUtils@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v3; // rcx
  unsigned int v4; // r8d
  StartList *v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  StartList *v8; // rcx
  unsigned int v9; // r8d
  int UserValue; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  USHORT v13; // dx
  int v14; // r9d
  StartList *v15; // rcx
  __int64 v16; // r8
  int Time; // eax
  StartList *v18; // rcx
  unsigned int v19; // r8d
  unsigned int v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  HKEY v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  HKEY v31[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v32[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v33[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  BYTE v34[2048]; // [rsp+10A0h] [rbp+FA0h] BYREF
  unsigned __int16 v35[1024]; // [rsp+18A0h] [rbp+17A0h] BYREF

  v31[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( *((_DWORD *)this + 60) )
    return 0LL;
  *((_DWORD *)this + 60) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v33, 0, sizeof(v33));
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v33, v4, &v27);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v21,
      (__int64)v33);
    StartList::BuildConfigList((__int64)&v21, (__int64 *)this + 12);
    ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
    ATL::CRegKey::Close(&v27);
  }
  memset(v31, 0, 24);
  memset_0(v32, 0, sizeof(v32));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset_0(v34, 0, sizeof(v34));
  StartList::GetSessionValue(v5, v34, v6, &v27);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v23,
    (__int64)v34);
  StartList::BuildConfigList((__int64)&v23, (__int64 *)this + 6);
  if ( !(unsigned int)StartList::IsInteractiveUser() )
  {
    if ( !CATUtils::IsMachineOOBERunning() )
    {
      StartList::GetSessionValue(v18, (BYTE *)v32, v19, v31);
      goto LABEL_24;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(&v24, HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0x20019u) )
    {
      v22[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v24, (const WCHAR *)L"Configuration", (BYTE *)v32, v22) )
        v32[0] = 0;
    }
LABEL_22:
    ATL::CRegKey::Close(&v24);
LABEL_24:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v30,
      (__int64)v32);
    StartList::BuildConfigList((__int64)&v30, (__int64 *)this);
    ATL::CStringData::Release((ATL::CStringData *)(v30 - 24));
    ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
    v11 = 0;
    goto LABEL_25;
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  memset_0(v35, 0, sizeof(v35));
  StartList::GetTempValue(this, v33, v7, v35, v20, &v24);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v21,
    (__int64)v33);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    v22,
    (__int64)v35);
  StartList::BuildConfigList((__int64)&v21, (__int64 *)this + 18);
  StartList::BuildConfigList((__int64)v22, (__int64 *)this + 24);
  UserValue = StartList::GetUserValue(v8, (BYTE *)v32, v9, v31);
  v11 = UserValue;
  if ( UserValue >= 0 )
  {
LABEL_17:
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v22 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
    goto LABEL_22;
  }
  if ( (_WORD)UserValue == 2 )
  {
    StringCbCopyW((char *)v32, 0x400uLL, (char *)v34);
    Time = StartList::HandleFirstTime(v15, (BYTE *)v32, v16, v31);
    v11 = Time;
    if ( Time < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
        goto LABEL_16;
      v13 = 17;
      v14 = Time;
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  v12 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
    goto LABEL_16;
  v13 = 16;
  v14 = UserValue;
LABEL_15:
  WPP_SF_D(*(_QWORD *)(v12 + 16), v13, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v14);
LABEL_16:
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v22 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
  ATL::CRegKey::Close(&v24);
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
LABEL_25:
  ATL::CRegKey::Close(&v27);
  ATL::CRegKey::Close(v31);
  return v11;
}
