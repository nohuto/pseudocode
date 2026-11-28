/*
 * XREFs of sub_1800495C0 @ 0x1800495C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800495C0(__int64 a1, _QWORD *a2)
{
  const void *v2; // rsi
  size_t v3; // rdi
  SIZE_T v5; // rbp
  void *v6; // rbx
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(const void **)(a1 + 64);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = (unsigned int)sub_18004C818(*(_QWORD *)(a1 + 64), 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v6, 0, v3);
      memcpy(v6, v2, v5);
    }
    result = v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 1LL;
    v6 = 0LL;
  }
  *a2 = v6;
  return result;
}
