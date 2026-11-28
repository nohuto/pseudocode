/*
 * XREFs of sub_180485CE8 @ 0x180485CE8
 * Callers:
 *     sub_180484EB0 @ 0x180484EB0 (sub_180484EB0.c)
 *     sub_1804852D0 @ 0x1804852D0 (sub_1804852D0.c)
 *     sub_18051CEB8 @ 0x18051CEB8 (sub_18051CEB8.c)
 *     sub_18051FE84 @ 0x18051FE84 (sub_18051FE84.c)
 * Callees:
 *     sub_1800C20B8 @ 0x1800C20B8 (sub_1800C20B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_180485DDC @ 0x180485DDC (sub_180485DDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180485CE8(void *a1, __int64 a2, __int64 a3, __int64 a4, HBITMAP *a5)
{
  int v5; // ebx
  int v7; // edi
  int v8; // r9d
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v5 = a3;
  *a5 = 0LL;
  v13 = 0LL;
  v7 = sub_1800C20B8(a1, a2, a3, &v13);
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    LOBYTE(v8) = 1;
    v7 = sub_180485DDC((_DWORD)a1, v13, v5, v8, (__int64)&v14);
    v10 = v14;
    if ( v7 >= 0 )
      v7 = sub_1804851A4(a1, v14, a5, v9);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
