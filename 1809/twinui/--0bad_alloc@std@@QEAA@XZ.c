/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ @ 0x180270F34
 * Callers:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  const char *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = "bad allocation";
  exception::exception(this, &v3, 1);
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
