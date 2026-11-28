/*
 * XREFs of ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18004257C
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042EC8 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180045158 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 */

__int64 __fastcall WerpHeapLock(HANDLE *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
  {
    LOBYTE(v1) = WaitForSingleObjectEx(a1[6], 0xFA0u, 0) == 0;
    return v1;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
}
