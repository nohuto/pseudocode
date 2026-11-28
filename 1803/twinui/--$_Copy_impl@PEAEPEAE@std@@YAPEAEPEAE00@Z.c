/*
 * XREFs of ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1801EFE8C
 * Callers:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F0B78 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Copy_impl<unsigned char *,unsigned char *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
