/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UEAAJXZ @ 0x18026FC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  __int64 result; // rax

  SetEvent(this[6]);
  result = 0LL;
  *((_DWORD *)this + 14) = -2147023673;
  return result;
}
