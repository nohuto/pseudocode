/*
 * XREFs of sub_1803CE800 @ 0x1803CE800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CE800(__int64 a1, BSTR *a2)
{
  int v3; // ebx
  const OLECHAR *v4; // rax
  OLECHAR *v5; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 96) + 48LL))(*(_QWORD *)(a1 + 96), &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v4 = (const OLECHAR *)sub_18002B5B4((__int64)hInstance, 16925LL, pv);
      v5 = (OLECHAR *)v4;
      if ( v4 )
      {
        v3 = sub_1800A8B28(v4, a2);
        LocalFree(v5);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
