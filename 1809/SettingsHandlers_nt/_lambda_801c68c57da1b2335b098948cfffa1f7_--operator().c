/*
 * XREFs of _lambda_801c68c57da1b2335b098948cfffa1f7_::operator() @ 0x18025AA10
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180257AF0 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_801c68c57d.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__CHX_MTF_DS::UDPEntry_ @ 0x180258080 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180258710 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180259DD8 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned int)std::wstring::compare(a2 + 64, (_QWORD *)(a3 + 64)) )
    return (int)std::wstring::compare(a2 + 64, (_QWORD *)(a3 + 64)) < 0;
  else
    return *(_DWORD *)(a2 + 100) < *(_DWORD *)(a3 + 100);
}
