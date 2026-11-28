/*
 * XREFs of sub_1804BE480 @ 0x1804BE480
 * Callers:
 *     sub_1804BEC00 @ 0x1804BEC00 (sub_1804BEC00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C0150 @ 0x1804C0150 (sub_1804C0150.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804BE480(__int64 a1, char a2)
{
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v6[13]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v7; // [rsp+A0h] [rbp-18h]

  *(_QWORD *)a1 = &off_1805CCE50;
  *(_DWORD *)(a1 + 8) = 1;
  *(_BYTE *)(a1 + 12) = a2;
  v3 = a1 + 16;
  *(_QWORD *)v3 = off_18059E480;
  *(_DWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_DWORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 28) = 50;
  *(_DWORD *)(a1 + 48) = 0;
  v6[0] = off_1805AB850;
  v6[1] = v3;
  v7 = v6;
  sub_1804C0150(v3, v5);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 24LL))(v7);
  return a1;
}
