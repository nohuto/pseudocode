/*
 * XREFs of sub_1800B8310 @ 0x1800B8310
 * Callers:
 *     sub_18006E870 @ 0x18006E870 (sub_18006E870.c)
 *     sub_180138480 @ 0x180138480 (sub_180138480.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8310(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 20);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
