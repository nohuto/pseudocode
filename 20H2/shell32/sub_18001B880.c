/*
 * XREFs of sub_18001B880 @ 0x18001B880
 * Callers:
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136900 @ 0x180136900 (sub_180136900.c)
 *     sub_180136910 @ 0x180136910 (sub_180136910.c)
 *     sub_180136920 @ 0x180136920 (sub_180136920.c)
 *     sub_180136930 @ 0x180136930 (sub_180136930.c)
 *     sub_180136940 @ 0x180136940 (sub_180136940.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B880(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 60);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
