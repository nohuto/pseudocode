/*
 * XREFs of ?SetPlacement@CItemCommandBase@@UEAAJPEBUtagRECT@@K@Z @ 0x1800D58C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::SetPlacement(CItemCommandBase *this, const struct tagRECT *a2, int a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  v3 = (__int128)*a2;
  *((_DWORD *)this + 38) = a3;
  result = 0LL;
  *(_OWORD *)((char *)this + 136) = v3;
  return result;
}
