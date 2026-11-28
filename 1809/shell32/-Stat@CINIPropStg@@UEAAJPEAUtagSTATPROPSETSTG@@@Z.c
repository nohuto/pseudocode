/*
 * XREFs of ?Stat@CINIPropStg@@UEAAJPEAUtagSTATPROPSETSTG@@@Z @ 0x1800D4470
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CINIPropStg::Stat(CINIPropStg *this, struct tagSTATPROPSETSTG *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct tagSTATPROPSETSTG));
  result = 0LL;
  a2->fmtid = *(FMTID *)*((_QWORD *)this + 6);
  return result;
}
