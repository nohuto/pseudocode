/*
 * XREFs of _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x18025A774
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802578EC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7bae.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x180257E40 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802584B0 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180258BBC (std--_Push_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180259D28 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

char __fastcall lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl

  v5 = 0;
  if ( (int)std::wstring::compare(a2 + 32, (_QWORD *)(a3 + 32)) < 0
    || !(unsigned int)std::wstring::compare(a2 + 32, (_QWORD *)(a3 + 32)) && *(_DWORD *)(a2 + 96) < *(_DWORD *)(a3 + 96) )
  {
    v5 = 1;
  }
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)a2);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)a3);
  return v5;
}
