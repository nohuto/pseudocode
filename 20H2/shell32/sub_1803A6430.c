/*
 * XREFs of sub_1803A6430 @ 0x1803A6430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A4D30 @ 0x1803A4D30 (sub_1803A4D30.c)
 *     sub_1803A6CDC @ 0x1803A6CDC (sub_1803A6CDC.c)
 */

__int64 __fastcall sub_1803A6430(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  LPVOID v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  sub_1803A6CDC(&v10);
  v4 = 0LL;
  v11 = 0LL;
  v5 = 0;
  v10 = 0LL;
  v6 = sub_1801119B0(0x58uLL);
  if ( v6 && (v7 = sub_1803A4D30((__int64)v6, a1), v11 = v7, (v8 = v7) != 0) )
  {
    v11 = 0LL;
    v4 = v7;
    v10 = v7;
  }
  else
  {
    v5 = -2147024882;
    v8 = 0LL;
  }
  sub_1803A6CDC(&v11);
  if ( v5 >= 0 )
  {
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = v4;
  }
  sub_1803A6CDC(&v10);
  return (unsigned int)v5;
}
