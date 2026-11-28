/*
 * XREFs of sub_1802D2130 @ 0x1802D2130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D2130(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx

  if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, a2) == -1 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    v3 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v3;
}
