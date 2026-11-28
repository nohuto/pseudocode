/*
 * XREFs of sub_18001570C @ 0x18001570C
 * Callers:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_180228C90 @ 0x180228C90 (sub_180228C90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18001570C(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  int (__fastcall *v7)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, void *, _QWORD *)); // r12
  __int64 v8; // rdi
  __int64 v9; // rdx
  int (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, void *, _QWORD *); // rdi
  int (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rcx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-41h] BYREF
  HSTRING_HEADER v15; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v16[2]; // [rsp+78h] [rbp-1h] BYREF
  int (__fastcall ***v17)(_QWORD, void *, _QWORD *); // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16[1] = a3;
  v16[0] = a4;
  v6 = *a2;
  if ( !*a2 )
    goto LABEL_9;
  v17 = 0LL;
  v7 = *(int (__fastcall **)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v6 + 64LL);
  if ( a4 )
    v8 = *(_QWORD *)(sub_1800AD8A4(&hstringHeader) + 24);
  else
    v8 = 0LL;
  if ( a3 )
    v9 = *(_QWORD *)(sub_1800AD8A4(&v15) + 24);
  else
    v9 = 0LL;
  if ( v7(v6, v9, v8, &v17) < 0 )
    sub_1801E13B8(
      retaddr,
      167LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
  v10 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v16[0] = 0LL;
    v12 = **v17;
    sub_18001D3AC(v16);
    if ( v12(v10, &unk_1805F3FA8, v16) < 0 )
      sub_1801E13B8(
        retaddr,
        171LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
    *a1 = 0LL;
    if ( a1 != v16 )
    {
      *a1 = v16[0];
      v16[0] = 0LL;
    }
    sub_18001D3AC(v16);
    v13 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    if ( v17 )
    {
      v17 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v13)[2])(v13);
    }
  }
  else
  {
LABEL_9:
    *a1 = 0LL;
  }
  return a1;
}
