/*
 * XREFs of sub_18031AE80 @ 0x18031AE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031AE80(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 104) )
    SetFocus(*(HWND *)(a1 + 64));
  else
    return 1;
  return v1;
}
