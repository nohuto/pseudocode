/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1801E2780
 * Callers:
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x1802573B9 (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$3 @ 0x1802573EF (_SetInboxATAutoStart_--_1_--dtor$3.c)
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x180257401 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _GetInboxATAutoStartAtLogonDesktop_::_1_::dtor$0 @ 0x180257425 (_GetInboxATAutoStartAtLogonDesktop_--_1_--dtor$0.c)
 *     _ATL::CAtlList_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______ATL::CElementTraits_ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_________::AddTail_::_1_::dtor$0 @ 0x180257449 (_ATL--CAtlList_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_uns.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short______::_1_::dtor$0 @ 0x18025745F (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsigned_short___.c)
 *     _Accommodation::Open_::_1_::dtor$0 @ 0x1802574A4 (_Accommodation--Open_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$0 @ 0x1802574F3 (_Accommodation--Accommodation_--_1_--dtor$0.c)
 *     _Accommodation::Accommodation_::_1_::dtor$1 @ 0x180257505 (_Accommodation--Accommodation_--_1_--dtor$1.c)
 *     _Accommodation::Accommodation_::_1_::dtor$2 @ 0x18025751B (_Accommodation--Accommodation_--_1_--dtor$2.c)
 *     _Accommodation::Accommodation_::_1_::dtor$3 @ 0x180257531 (_Accommodation--Accommodation_--_1_--dtor$3.c)
 *     _Accommodation::Accommodation_::_1_::dtor$4 @ 0x180257547 (_Accommodation--Accommodation_--_1_--dtor$4.c)
 *     _Accommodation::Accommodation_::_1_::dtor$5 @ 0x18025755D (_Accommodation--Accommodation_--_1_--dtor$5.c)
 *     _Accommodation::Accommodation_::_1_::dtor$6 @ 0x180257573 (_Accommodation--Accommodation_--_1_--dtor$6.c)
 *     _Accommodation::Accommodation_::_1_::dtor$7 @ 0x180257589 (_Accommodation--Accommodation_--_1_--dtor$7.c)
 *     _Accommodation::Accommodation_::_1_::dtor$8 @ 0x18025759F (_Accommodation--Accommodation_--_1_--dtor$8.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$3 @ 0x180257614 (_StartList--HandleFirstTime_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x180257626 (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$2 @ 0x180257638 (_StartList--Start_--_1_--dtor$2.c)
 *     _StartList::Start_::_1_::dtor$4 @ 0x18025764A (_StartList--Start_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180257692 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$4 @ 0x1802576A4 (_StartList--LoadSettings_--_1_--dtor$4.c)
 *     _StartList::LoadSettings_::_1_::dtor$6 @ 0x1802576C8 (_StartList--LoadSettings_--_1_--dtor$6.c)
 *     _StartList::LoadSettings_::_1_::dtor$7 @ 0x1802576DA (_StartList--LoadSettings_--_1_--dtor$7.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$4 @ 0x180257758 (_StartList--SaveSessionKey_--_1_--dtor$4.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$5 @ 0x18025778B (_StartList--SaveSessionKey_--_1_--dtor$5.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$1 @ 0x18025779D (_StartList--HandleFirstTime_--_1_--dtor$1.c)
 *     _ATL::operator___::_1_::dtor$1 @ 0x180257809 (_ATL--operator___--_1_--dtor$1.c)
 *     _ATL::CStringT_unsigned_short_ATL::StrTraitATL_unsigned_short_ATL::ChTraitsCRT_unsigned_short_____::Tokenize_::_1_::dtor$1 @ 0x18025781B (_ATL--CStringT_unsigned_short_ATL--StrTraitATL_unsigned_short_ATL--ChTraitsCRT_unsi_ea_18025781B.c)
 *     _CATUtils::SessionKeyString_::_1_::dtor$0 @ 0x18025783F (_CATUtils--SessionKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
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
