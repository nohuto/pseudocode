/*
 * XREFs of ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x1803E6500
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  return 0LL;
}
