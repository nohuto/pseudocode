/*
 * XREFs of sub_18046C9C8 @ 0x18046C9C8
 * Callers:
 *     sub_180468AA0 @ 0x180468AA0 (sub_180468AA0.c)
 *     sub_180468B34 @ 0x180468B34 (sub_180468B34.c)
 *     sub_180468E7C @ 0x180468E7C (sub_180468E7C.c)
 *     sub_180468F0C @ 0x180468F0C (sub_180468F0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046C9C8(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  void *v8; // rbx
  __int64 v9; // r14
  int v10; // edi
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD, void **); // rdi
  void *v12; // rcx
  void *v14; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0LL;
  *a5 = 0LL;
  v9 = *a1;
  if ( *a1 )
  {
    v14 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, void **))(*(_QWORD *)v9 + 64LL);
    CoTaskMemFree(0LL);
    v10 = v11(v9, a2, a3, a4, &v14);
    if ( v10 < 0 )
    {
      v8 = v14;
    }
    else
    {
      v12 = v14;
      v14 = 0LL;
      *a5 = v12;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v10;
}
