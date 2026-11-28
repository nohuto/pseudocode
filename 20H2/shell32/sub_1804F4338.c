/*
 * XREFs of sub_1804F4338 @ 0x1804F4338
 * Callers:
 *     sub_1804F4CF4 @ 0x1804F4CF4 (sub_1804F4CF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F4260 @ 0x1804F4260 (sub_1804F4260.c)
 */

__int64 __fastcall sub_1804F4338(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  void *ppvObject; // [rsp+20h] [rbp-28h] BYREF
  IMalloc *pMalloc; // [rsp+28h] [rbp-20h] BYREF

  *a5 = 0LL;
  v5 = sub_1804F4260(a1, a2, &pMalloc);
  if ( v5 >= 0 )
  {
    v5 = CreateXmlReader(&stru_1805F5960, &ppvObject, pMalloc);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 32LL);
      if ( v5 >= 0 )
        (**(void (__fastcall ***)(void *, const IID *, _QWORD *))ppvObject)(ppvObject, &stru_1805F5960, a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IMalloc *))pMalloc->lpVtbl->Release)(pMalloc);
  }
  return (unsigned int)v5;
}
