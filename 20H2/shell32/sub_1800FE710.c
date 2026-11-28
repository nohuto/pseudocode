/*
 * XREFs of sub_1800FE710 @ 0x1800FE710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FE710(__int64 a1, _WORD *a2)
{
  BOOL v4; // edi
  SIZE_T v5; // r14
  void *v6; // rbx
  size_t v7; // r15
  void *v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v5 = (unsigned int)sub_18004C818(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      v7 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v6, 0, v7);
      memcpy(v6, a2, v5);
    }
    v4 = v6 != 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v8 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 40), (__int64)v6);
  if ( v8 )
    CoTaskMemFree(v8);
  return !v4 ? 0x8007000E : 0;
}
