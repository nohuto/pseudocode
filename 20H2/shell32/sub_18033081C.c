/*
 * XREFs of sub_18033081C @ 0x18033081C
 * Callers:
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180333FE4 @ 0x180333FE4 (sub_180333FE4.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033081C(__int64 a1)
{
  BOOL BoolUSValueW; // eax
  unsigned int v3; // ecx

  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
                   L"DisableMultiValueComplete",
                   0,
                   0);
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 704) & 0x20) != 0 || BoolUSValueW )
    return 1;
  return v3;
}
