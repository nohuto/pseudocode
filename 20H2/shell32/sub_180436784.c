/*
 * XREFs of sub_180436784 @ 0x180436784
 * Callers:
 *     sub_1804376BC @ 0x1804376BC (sub_1804376BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180436784(__int64 a1)
{
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 160LL))(a1, &unk_18064FCD0, &v4) >= 0 )
  {
    if ( v4 )
    {
      v2 = 1;
      if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 144LL))(a1, &unk_180602378, &v5) >= 0 )
        return v5 != -1610612724;
    }
  }
  return v2;
}
