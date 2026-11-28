/*
 * XREFs of ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A46B0
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AE190 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<IInspectable>(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
    *a2 = v5;
  return (unsigned int)v3;
}
