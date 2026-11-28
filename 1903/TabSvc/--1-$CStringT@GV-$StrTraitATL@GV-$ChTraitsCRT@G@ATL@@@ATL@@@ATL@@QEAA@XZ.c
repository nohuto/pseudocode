/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001D364
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4 @ 0x18000D3D0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$4.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5 @ 0x18000D3F0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$5.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6 @ 0x18000D410 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$6.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7 @ 0x18000D430 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000D450 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000D470 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000D490 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000D4B0 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$4 @ 0x18000D550 (_GetCustomSecurityDescriptor_--_1_--dtor$4.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x18000D570 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x18000D590 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x18000D5B0 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$6 @ 0x18000D690 (_ATL--CDacl--Copy_--_1_--dtor$6.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$7 @ 0x18000D6B0 (_ATL--CDacl--Copy_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$8 @ 0x18000D6D0 (_ATL--CDacl--Copy_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$9 @ 0x18000D6F0 (_ATL--CDacl--Copy_--_1_--dtor$9.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18001D2DF (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18001D2EF (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18001D2FF (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18001D30F (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
