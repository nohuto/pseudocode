/*
 * XREFs of sub_180292EAC @ 0x180292EAC
 * Callers:
 *     sub_180293A78 @ 0x180293A78 (sub_180293A78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802939E8 @ 0x1802939E8 (sub_1802939E8.c)
 */

__int64 __fastcall sub_180292EAC(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int16 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]

  v2 = a2;
  v3 = sub_1802939E8(a1, &v6);
  if ( v3 >= 0 )
  {
    v8 = v2;
    v4 = v6;
    v7 = 21;
    v3 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v6 + 48LL))(v6, &unk_180602870, &v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v3;
}
