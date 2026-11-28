/*
 * XREFs of ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180120DD8
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180124984 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x180140244 (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801496F0 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004EF0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 */

__int64 *__fastcall gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  gsl::details *v4; // rax

  v2 = *a2;
  v4 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(a2[1] - *a2));
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    a1,
    v2,
    (__int64)v4);
  return a1;
}
