/*
 * XREFs of sub_18029448C @ 0x18029448C
 * Callers:
 *     sub_1802945B0 @ 0x1802945B0 (sub_1802945B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029448C(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *a1 = (__int64)off_1805B6618;
  a1[1] = (__int64)off_1805B6650;
  a1[2] = (__int64)off_1805B6528;
  a1[3] = (__int64)off_1805B66E8;
  v2 = a1[11];
  if ( v2 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001D3AC(a1 + 10);
  sub_18001D3AC(a1 + 9);
  sub_18001D3AC(a1 + 8);
  v3 = a1[6];
  if ( v3 )
  {
    a1[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_180294464((__int64)a1);
}
