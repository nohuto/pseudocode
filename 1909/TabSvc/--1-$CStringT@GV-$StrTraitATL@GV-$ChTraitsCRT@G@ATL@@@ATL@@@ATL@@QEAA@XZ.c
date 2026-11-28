/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001D074
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4 @ 0x18000D260 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$4.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5 @ 0x18000D280 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$5.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6 @ 0x18000D2A0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$6.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7 @ 0x18000D2C0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000D2E0 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000D300 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000D320 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000D340 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$4 @ 0x18000D3E0 (_GetCustomSecurityDescriptor_--_1_--dtor$4.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x18000D400 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x18000D420 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x18000D440 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$6 @ 0x18000D520 (_ATL--CDacl--Copy_--_1_--dtor$6.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$7 @ 0x18000D540 (_ATL--CDacl--Copy_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$8 @ 0x18000D560 (_ATL--CDacl--Copy_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$9 @ 0x18000D580 (_ATL--CDacl--Copy_--_1_--dtor$9.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18001CFEF (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18001CFFF (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18001D00F (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18001D01F (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
