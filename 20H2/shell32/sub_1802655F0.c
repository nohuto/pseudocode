/*
 * XREFs of sub_1802655F0 @ 0x1802655F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BD1F0 @ 0x1803BD1F0 (sub_1803BD1F0.c)
 */

__int64 __fastcall sub_1802655F0(IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(a1, &guidService, &stru_1805FDD10, &ppvOut);
  if ( v1 >= 0 )
  {
    sub_1803BD1F0(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
