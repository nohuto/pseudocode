/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001F0C4
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4 @ 0x18000D780 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$4.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5 @ 0x18000D7A0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$5.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6 @ 0x18000D7C0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$6.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7 @ 0x18000D7E0 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000D800 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000D820 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000D840 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000D860 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$4 @ 0x18000D900 (_GetCustomSecurityDescriptor_--_1_--dtor$4.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x18000D920 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x18000D940 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x18000D960 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$6 @ 0x18000DA40 (_ATL--CDacl--Copy_--_1_--dtor$6.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$7 @ 0x18000DA60 (_ATL--CDacl--Copy_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$8 @ 0x18000DA80 (_ATL--CDacl--Copy_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$9 @ 0x18000DAA0 (_ATL--CDacl--Copy_--_1_--dtor$9.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18001F038 (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18001F048 (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18001F058 (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18001F068 (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
