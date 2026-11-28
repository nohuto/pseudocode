/*
 * XREFs of sub_1803DBDB0 @ 0x1803DBDB0
 * Callers:
 *     sub_1803DC8C0 @ 0x1803DC8C0 (sub_1803DC8C0.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DBDB0(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[5];
  if ( v2 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001DEC0(a1 + 4);
  sub_18001D3AC(a1 + 3);
  v3 = a1[2];
  if ( v3 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_18001D3AC(a1 + 1);
}
