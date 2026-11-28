/*
 * XREFs of sub_180429884 @ 0x180429884
 * Callers:
 *     sub_180429AC4 @ 0x180429AC4 (sub_180429AC4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180429884(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)(a1 + 24);
  v4 = (**a2)(a2, &stru_1805F47A8, a1 + 24);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64))(*(_QWORD *)*v2 + 64LL))(*v2, 0LL, &unk_180643FF8, a1 + 40);
    (**(void (__fastcall ***)(_QWORD, IID *, __int64))*v2)(*v2, &stru_1805F9778, a1 + 32);
  }
  return (unsigned int)v4;
}
