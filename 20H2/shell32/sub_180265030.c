/*
 * XREFs of sub_180265030 @ 0x180265030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180265030(IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(a1, &guidService, &stru_1805FDD10, &ppvOut);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 328LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
