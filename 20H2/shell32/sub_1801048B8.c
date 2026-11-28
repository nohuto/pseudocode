/*
 * XREFs of sub_1801048B8 @ 0x1801048B8
 * Callers:
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801048B8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)(a1 + 336);
  v4 = (**a2)(a2, &unk_1805FF940, a1 + 336);
  if ( v4 >= 0 )
    (**(void (__fastcall ***)(_QWORD, void *, __int64))*v2)(*v2, &unk_1805F78A8, a1 + 352);
  return (unsigned int)v4;
}
