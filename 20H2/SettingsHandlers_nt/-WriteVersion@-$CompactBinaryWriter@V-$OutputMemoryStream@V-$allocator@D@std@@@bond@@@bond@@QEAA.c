/*
 * XREFs of ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800EA5EC
 * Callers:
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800E9FD0 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801AEA78 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801AEE48 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EAEC4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion(
        unsigned __int16 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)a1;
  v3 = *(unsigned int *)(v2 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(v2 + 32) + 2 > *(unsigned int *)(v2 + 24) )
  {
    bond::OutputMemoryStream<std::allocator<char>>::Write(v2, "CB", 2LL);
  }
  else
  {
    *(_WORD *)(v3 + *(_QWORD *)(v2 + 48)) = 16963;
    *(_DWORD *)(v2 + 28) += 2;
  }
  v4 = *(_QWORD *)a1;
  v5 = a1 + 8;
  v6 = *(unsigned int *)(*(_QWORD *)a1 + 28LL);
  if ( v6 + (unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 32LL) + 2 > *(unsigned int *)(*(_QWORD *)a1 + 24LL) )
    return bond::OutputMemoryStream<std::allocator<char>>::Write(*(_QWORD *)a1, v5, 2LL);
  result = *v5;
  *(_WORD *)(v6 + *(_QWORD *)(v4 + 48)) = result;
  *(_DWORD *)(v4 + 28) += 2;
  return result;
}
