/*
 * XREFs of sub_18006B450 @ 0x18006B450
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180018AC8 @ 0x180018AC8 (sub_180018AC8.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006B450(unsigned int *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 104LL))(v2, a1[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
    }
    *(_OWORD *)a1 = 0LL;
  }
  return 1LL;
}
