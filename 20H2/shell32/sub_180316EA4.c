/*
 * XREFs of sub_180316EA4 @ 0x180316EA4
 * Callers:
 *     sub_18030C808 @ 0x18030C808 (sub_18030C808.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301388 @ 0x180301388 (sub_180301388.c)
 *     sub_1803013F4 @ 0x1803013F4 (sub_1803013F4.c)
 *     sub_180301460 @ 0x180301460 (sub_180301460.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180316EA4(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, char *); // rdi
  __int64 v5; // rbx
  LPVOID v6; // rax
  int v7; // edi
  __int64 (__fastcall *v8)(__int64, __int64, char *); // rdi
  __int64 v9; // rbx
  LPVOID v10; // rax
  __int64 (__fastcall *v11)(__int64, __int64, char *); // rdi
  __int64 v12; // rbx
  LPVOID v13; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  char v16[8]; // [rsp+28h] [rbp-18h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 88LL);
  v15 = a1;
  v5 = 0LL;
  v6 = sub_1801119B0(0x18uLL);
  if ( v6 )
    v5 = sub_180301388((__int64)v6, &v15);
  v15 = v5;
  v7 = v4(a2, v5, v16);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 72LL);
    v15 = a1;
    v9 = 0LL;
    v10 = sub_1801119B0(0x18uLL);
    if ( v10 )
      v9 = sub_1803013F4((__int64)v10, &v15);
    v15 = v9;
    v7 = v8(a2, v9, v16);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 104LL);
      v15 = a1;
      v12 = 0LL;
      v13 = sub_1801119B0(0x18uLL);
      if ( v13 )
        v12 = sub_180301460((__int64)v13, &v15);
      v15 = v12;
      v7 = v11(a2, v12, v16);
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
