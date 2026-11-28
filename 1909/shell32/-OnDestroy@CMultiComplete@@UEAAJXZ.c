/*
 * XREFs of ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x1804556B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  return 0LL;
}
