/*
 * XREFs of sub_180331594 @ 0x180331594
 * Callers:
 *     sub_180333FE4 @ 0x180333FE4 (sub_180333FE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180332338 @ 0x180332338 (sub_180332338.c)
 *     sub_18047C4CC @ 0x18047C4CC (sub_18047C4CC.c)
 */

__int64 __fastcall sub_180331594(__int64 a1)
{
  int v1; // ebx
  void **ppv; // rsi
  int v4; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  ppv = (void **)(a1 + 456);
  if ( !*(_QWORD *)(a1 + 456) )
  {
    if ( *(_QWORD *)(a1 + 352) )
    {
      v1 = sub_180332338(a1, v7);
      if ( v1 >= 0 )
      {
        v1 = sub_18047C4CC(*(_QWORD *)(a1 + 352), v7[0], a1 != 0 ? a1 + 328 : 0, v4, ppv);
        if ( v1 >= 0
          && (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), &pv) >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)*ppv + 72LL))(*ppv, pv);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v1;
}
