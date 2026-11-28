/*
 * XREFs of sub_18049C7DC @ 0x18049C7DC
 * Callers:
 *     sub_18049CCB0 @ 0x18049CCB0 (sub_18049CCB0.c)
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049C7DC(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = a1[3];
  if ( v3 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_18001DEC0(a1 + 1);
  return sub_18001DEC0(a1);
}
