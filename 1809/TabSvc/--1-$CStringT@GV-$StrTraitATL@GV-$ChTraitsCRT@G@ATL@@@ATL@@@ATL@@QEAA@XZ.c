/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001E1B4
 * Callers:
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$4 @ 0x18000DF30 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$4.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$5 @ 0x18000DF50 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$5.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$6 @ 0x18000DF70 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$6.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$7 @ 0x18000DF90 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000DFB0 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000DFD0 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000DFF0 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000E010 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$4 @ 0x18000E0B0 (_GetCustomSecurityDescriptor_--_1_--dtor$4.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x18000E0D0 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x18000E0F0 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x18000E110 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$6 @ 0x18000E1F0 (_ATL--CDacl--Copy_--_1_--dtor$6.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$7 @ 0x18000E210 (_ATL--CDacl--Copy_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$8 @ 0x18000E230 (_ATL--CDacl--Copy_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$9 @ 0x18000E250 (_ATL--CDacl--Copy_--_1_--dtor$9.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18001E12F (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18001E13F (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18001E14F (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18001E15F (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
