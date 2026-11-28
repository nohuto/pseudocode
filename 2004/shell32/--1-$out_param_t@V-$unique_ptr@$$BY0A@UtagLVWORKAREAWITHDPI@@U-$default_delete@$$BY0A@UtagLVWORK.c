/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18007B240
 * Callers:
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2____::_1_::dtor$1 @ 0x180126B60 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528_ea_180126B60.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0____::_1_::dtor$1 @ 0x180126D5B (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522_ea_180126D5B.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145____::_1_::dtor$1 @ 0x180126F57 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c_ea_180126F57.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728____::_1_::dtor$1 @ 0x180127129 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09_ea_180127129.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408____::_1_::dtor$1 @ 0x18012731D (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a_ea_18012731D.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267____::_1_::dtor$1 @ 0x180127511 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505db_ea_180127511.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40____::_1_::dtor$1 @ 0x1801276D7 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855_ea_1801276D7.c)
 *     __lambda_15fd5c0386fdc94863442d694f7e3d16_::operator()_::_1_::dtor$1 @ 0x1801277E7 (__lambda_15fd5c0386fdc94863442d694f7e3d16_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x180139C2C (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$1 @ 0x18013B108 (_CListViewHost--IsSameAsPreviousWorkAreas_--_1_--dtor$1.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1 @ 0x18013B135 (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$1.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x18013C5C9 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x18042B5F5 (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CZeroInitNew::operator delete(v1);
  }
}
