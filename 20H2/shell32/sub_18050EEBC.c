/*
 * XREFs of sub_18050EEBC @ 0x18050EEBC
 * Callers:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18050EEBC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v4 = 0LL;
  sub_18001D3AC(&v4);
  if ( (int)sub_1800626CC(a1, (__int64)&unk_18060B640, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
  {
    v2 = (v5[0] & 1) != 0;
  }
  sub_18001D3AC(&v4);
  return v2;
}
