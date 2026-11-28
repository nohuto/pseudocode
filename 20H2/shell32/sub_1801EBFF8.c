/*
 * XREFs of sub_1801EBFF8 @ 0x1801EBFF8
 * Callers:
 *     sub_1801FD484 @ 0x1801FD484 (sub_1801FD484.c)
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EBFF8(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805F47A8,
         &v4) >= 0 )
  {
    if ( (int)SHCORE_142(v4, v5) >= 0 )
    {
      v2 = 0x4A491C379343812ELL - v5[0];
      if ( v5[0] == 0x4A491C379343812ELL )
        v2 = 0x6B950D812D4B2EA1LL - v5[1];
      if ( !v2 )
        v1 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
