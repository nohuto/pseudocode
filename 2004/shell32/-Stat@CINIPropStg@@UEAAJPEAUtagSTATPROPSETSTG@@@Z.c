/*
 * XREFs of ?Stat@CINIPropStg@@UEAAJPEAUtagSTATPROPSETSTG@@@Z @ 0x1800DCBE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CINIPropStg::Stat(CINIPropStg *this, struct tagSTATPROPSETSTG *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct tagSTATPROPSETSTG));
  result = 0LL;
  a2->fmtid = *(FMTID *)*((_QWORD *)this + 6);
  return result;
}
