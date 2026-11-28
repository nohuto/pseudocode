/*
 * XREFs of ??$container_to_bytes@Vsz_string_view@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBVsz_string_view@@@Z @ 0x18006BBA0
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x18006C0E0 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004EF0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 */

__int64 *__fastcall gslp::container_to_bytes<sz_string_view>(__int64 *a1)
{
  gsl::details *v2; // rax
  __int64 v3; // rcx

  v2 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)2);
  if ( (__int64)v2 < 0 || !Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator && v2 )
  {
    _o_terminate(v3);
    JUMPOUT(0x18006BBEFLL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    a1,
    (__int64)Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator,
    (__int64)v2);
  return a1;
}
