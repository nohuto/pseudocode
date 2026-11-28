/*
 * XREFs of ?GetEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@K@Z @ 0x18025AFF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetEntries(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  if ( a1[1] != a1[2] )
    (*(void (__fastcall **)(_QWORD *))(*a1 + 160LL))(a1);
  return (a3[1] - *a3) / 120LL;
}
