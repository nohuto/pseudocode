/*
 * XREFs of sub_180104B2C @ 0x180104B2C
 * Callers:
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180104B2C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 208);
  result = (**a2)(a2, &unk_1805FF940, a1 + 208);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 40LL))(*v2, a1 + 200);
  return result;
}
