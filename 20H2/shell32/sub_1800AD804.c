/*
 * XREFs of sub_1800AD804 @ 0x1800AD804
 * Callers:
 *     sub_1800AD7C8 @ 0x1800AD7C8 (sub_1800AD7C8.c)
 *     sub_180286AD8 @ 0x180286AD8 (sub_180286AD8.c)
 * Callees:
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800AD804(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, _BYTE *); // rbx
  __int64 v4; // rax
  int v5; // ebx
  int v6; // eax
  HSTRING_HEADER v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]
  _BYTE v10[8]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a2;
  v2 = *a1;
  if ( !*a1 )
    return 1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL);
  v4 = sub_1800AD8A4(&v8);
  v5 = v3(v2, *(_QWORD *)(v4 + 24), v10);
  if ( v5 < 0 )
    sub_1801E13B8(
      retaddr,
      133LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
  v6 = v10[0];
  if ( v5 < 0 )
    v6 = 1;
  return v6 != 0;
}
