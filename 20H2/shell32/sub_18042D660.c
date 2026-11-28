/*
 * XREFs of sub_18042D660 @ 0x18042D660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042D660(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 48) = a2;
  if ( !*(_DWORD *)(v2 + 1056) && PostMessageW(*(HWND *)(v2 + 832), 0x4AAu, 0LL, 0LL) )
    *(_DWORD *)(v2 + 1056) = 1;
  return 0LL;
}
