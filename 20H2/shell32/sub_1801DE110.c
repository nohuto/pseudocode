/*
 * XREFs of sub_1801DE110 @ 0x1801DE110
 * Callers:
 *     sub_1801DE370 @ 0x1801DE370 (sub_1801DE370.c)
 *     sub_1801DFEA8 @ 0x1801DFEA8 (sub_1801DFEA8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801DE110(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64); // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( !v2 )
    return 2147500035LL;
  v4 = (**v2)(v2, &unk_1805F6C58, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 27, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v4);
  return v5;
}
