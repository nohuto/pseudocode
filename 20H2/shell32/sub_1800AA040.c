/*
 * XREFs of sub_1800AA040 @ 0x1800AA040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AA040(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 40) || !IsWindow(*(HWND *)(a1 + 24)) )
    return 1;
  return v1;
}
