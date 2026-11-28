/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801E48A0
 * Callers:
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x180259BE1 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x180259C17 (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x180259C29 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x180259C4D (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _ATL::CAtlList_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______ATL::CElementTraits_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_________::AddTail_::_1_::dtor$0 @ 0x180259C71 (_ATL--CAtlList_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_uns.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x180259C87 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _Accommodation::Open_::_1_::dtor$0 @ 0x180259CCC (_Accommodation--Open_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x180259D1B (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x180259D2D (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x180259D43 (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x180259D59 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180259D6F (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x180259D85 (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180259D9B (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180259DB1 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x180259DC7 (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180259E3C (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x180259E4E (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$2 @ 0x180259E60 (_StartList--Start_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x180259E72 (_StartList--Start_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180259EBA (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x180259ECC (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$6 @ 0x180259EF0 (_StartList--LoadSettings_--_1_--dtor$6.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x180259F02 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x180259F80 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x180259FB3 (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$1 @ 0x180259FC5 (_StartList--HandleFirstTime_--_1_--dtor$1.c)
 *     _ATL::operator___::_1_::dtor$1 @ 0x18025A031 (_ATL--operator___--_1_--dtor$1.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x18025A043 (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_18025A043.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x18025A067 (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  volatile signed __int32 *v1; // rdx
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(*a1 - 24LL);
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  return result;
}
