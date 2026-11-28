/*
 * XREFs of sub_1800CD73C @ 0x1800CD73C
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800946F8 @ 0x1800946F8 (sub_1800946F8.c)
 *     sub_1800CD6D0 @ 0x1800CD6D0 (sub_1800CD6D0.c)
 *     sub_1804AF174 @ 0x1804AF174 (sub_1804AF174.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 *     sub_1804B02C8 @ 0x1804B02C8 (sub_1804B02C8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800CD73C(__int64 a1)
{
  int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( *(_BYTE *)(a1 + 236)
      || *(_BYTE *)(a1 + 237)
      && (*(_BYTE *)(a1 + 687) || (unsigned int)GetPropW(*(HWND *)(a1 + 136), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*(HWND *)(a1 + 240), v1);
  }
}
