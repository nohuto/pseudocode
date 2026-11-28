/*
 * XREFs of sub_180548580 @ 0x180548580
 * Callers:
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_180548580(__int64 a1)
{
  WPARAM v2; // r8
  UINT_PTR result; // rax

  if ( *(_DWORD *)(a1 + 60) != -1 )
  {
    v2 = *(int *)(a1 + 60);
    *(_BYTE *)(a1 + 68) = 0;
    SendMessageW(*(HWND *)(a1 + 16), 0x406u, v2, 0LL);
    return SetTimer(*(HWND *)(a1 + 16), 0x8007uLL, 0x64u, 0LL);
  }
  return result;
}
