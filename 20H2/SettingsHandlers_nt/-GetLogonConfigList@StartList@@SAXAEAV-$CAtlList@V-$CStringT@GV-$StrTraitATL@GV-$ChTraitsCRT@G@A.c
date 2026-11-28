/*
 * XREFs of ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x1801E7DA0
 * Callers:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E4734 (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801E4FF8 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801E50E8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801E5414 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801E801C (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall StartList::GetLogonConfigList(__int64 a1)
{
  HKEY v2; // rbx
  LSTATUS v3; // edi
  LSTATUS result; // eax
  LSTATUS StringValue; // r9d
  _QWORD *v6; // rdx
  signed __int32 v7; // eax
  bool v8; // cc
  unsigned int v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v12[5]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v13; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v14[2046]; // [rsp+7Ah] [rbp-8Eh] BYREF

  v12[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll(a1);
  v2 = 0LL;
  memset(v12, 0, 24);
  memset_0(v14, 0, sizeof(v14));
  v13 = 0;
  phkResult = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, StartList::_accessibilityKeyString, 0, 0x20019u, &phkResult);
  if ( !v3 )
  {
    v3 = 0;
    v2 = phkResult;
    v12[0] = phkResult;
  }
  if ( v3 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids, v3);
    result = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      result = v3;
  }
  else
  {
    v9[0] = 1024;
    StringValue = ATL::CRegKey::QueryStringValue(v12, (const WCHAR *)L"Configuration", (BYTE *)&v13, v9);
    if ( StringValue )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x28u,
          &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
          StringValue);
      v13 = 0;
    }
    result = 0;
  }
  if ( result >= 0 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v11,
      &v13);
    StartList::BuildConfigList(&v11, a1);
    v6 = (_QWORD *)(v11 - 24);
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 24 + 16), 0xFFFFFFFF);
    v8 = v7 <= 1;
    result = v7 - 1;
    if ( v8 )
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    v2 = v12[0];
  }
  if ( v2 )
    return RegCloseKey(v2);
  return result;
}
