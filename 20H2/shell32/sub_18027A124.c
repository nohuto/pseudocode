/*
 * XREFs of sub_18027A124 @ 0x18027A124
 * Callers:
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18027A124(__int64 a1)
{
  char v2; // si
  int (__fastcall *v3)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL);
  sub_18001D3AC(&v6);
  if ( v3(a1, 0LL, &unk_1805F4668, &stru_1805F47A8, &v6) >= 0 && (int)SHCORE_142(v6, v7) >= 0 )
  {
    v4 = v7[0] - 0x4F301C2164693913LL;
    if ( v7[0] == 0x4F301C2164693913LL )
      v4 = v7[1] - 0x563B6D90524E8FA9LL;
    if ( !v4 )
      v2 = 1;
  }
  sub_18001D3AC(&v6);
  return v2;
}
