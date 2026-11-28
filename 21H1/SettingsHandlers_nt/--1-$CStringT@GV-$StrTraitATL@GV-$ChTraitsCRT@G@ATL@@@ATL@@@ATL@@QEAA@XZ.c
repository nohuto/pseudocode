/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801E0E70
 * Callers:
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x180255958 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x18025598E (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x1802559A0 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x1802559C4 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _ATL::CAtlList_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______ATL::CElementTraits_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_________::AddTail_::_1_::dtor$0 @ 0x1802559E8 (_ATL--CAtlList_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_uns.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x1802559FE (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _Accommodation::Open_::_1_::dtor$0 @ 0x180255A43 (_Accommodation--Open_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x180255A92 (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x180255AA4 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x180255ABA (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x180255AD0 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180255AE6 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x180255AFC (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180255B12 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180255B28 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x180255B3E (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180255BB3 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x180255BC5 (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$2 @ 0x180255BD7 (_StartList--Start_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x180255BE9 (_StartList--Start_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180255C31 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x180255C43 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$6 @ 0x180255C67 (_StartList--LoadSettings_--_1_--dtor$6.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x180255C79 (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x180255CF7 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x180255D2A (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$1 @ 0x180255D3C (_StartList--HandleFirstTime_--_1_--dtor$1.c)
 *     _ATL::operator___::_1_::dtor$1 @ 0x180255DA8 (_ATL--operator___--_1_--dtor$1.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x180255DBA (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_180255DBA.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x180255DDE (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
