/*
 * XREFs of ??$CCv6s_HeapAllocArray@PAX@@YGJPAXKKKPAPAPAX@Z @ 0x6995DA58
 * Callers:
 *     _DPA_MergeSort @ 0x6995D97A (_DPA_MergeSort.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __thiscall CCv6s_HeapAllocArray<void *>(HANDLE hHeap, int a2, int a3, _DWORD *a4)
{
  int result; // eax
  LPVOID v6; // eax
  SIZE_T v7; // [esp-4h] [ebp-10h]
  SIZE_T dwBytes; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  result = ULongLongToULong(4LL * (unsigned int)a3, (unsigned int *)&dwBytes);
  if ( result >= 0 )
  {
    LODWORD(v7) = dwBytes;
    v6 = HeapAlloc(hHeap, 8u, v7);
    if ( v6 )
    {
      *a4 = v6;
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
