/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_&___ptr64___lambda_e3673ecfd928200921775efc6441b7cf___ @ 0x1800DEAE8
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_&___ptr64_::_Copy @ 0x1800EFF20 (std--_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFil_ea_1800EFF20.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

char *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_____ptr64___lambda_e3673ecfd928200921775efc6441b7cf___(
        __int64 a1)
{
  char *result; // rax

  result = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x40uLL);
  try
  {
    *(_QWORD *)result = off_1801FC728;
    *(_OWORD *)(result + 8) = *(_OWORD *)a1;
    *(_OWORD *)(result + 24) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(result + 40) = *(_OWORD *)(a1 + 32);
    *((_QWORD *)result + 7) = *(_QWORD *)(a1 + 48);
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x40uLL);
    throw;
  }
  return result;
}
