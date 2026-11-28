/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ @ 0x18028E38C
 * Callers:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  const char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = "bad allocation";
  exception::exception(this, &v2, 1);
  this->__vftable = (std::bad_alloc_vtbl *)std::bad_alloc::`vftable';
}
