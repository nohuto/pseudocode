/*
 * XREFs of sub_180406C68 @ 0x180406C68
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 *     sub_180406B80 @ 0x180406B80 (sub_180406B80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180406C68(__int64 a1, __int64 a2)
{
  HWND v4; // rcx
  BOOL result; // eax

  if ( a2 != *(_QWORD *)(a1 + 224) )
  {
    v4 = *(HWND *)(a1 + 112);
    if ( v4 )
      result = InvalidateRect(v4, 0LL, 1);
  }
  *(_QWORD *)(a1 + 224) = a2;
  return result;
}
