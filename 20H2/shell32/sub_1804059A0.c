/*
 * XREFs of sub_1804059A0 @ 0x1804059A0
 * Callers:
 *     sub_180403820 @ 0x180403820 (sub_180403820.c)
 *     sub_180404750 @ 0x180404750 (sub_180404750.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_1804059A0(__int64 a1, char a2, _DWORD *a3)
{
  DWORD FileAttributesW; // edi
  signed int result; // eax
  DWORD v8; // edx

  if ( a3 )
    *a3 = 0;
  FileAttributesW = GetFileAttributesW(*(LPCWSTR *)(a1 + 16));
  if ( FileAttributesW == -1 )
  {
    result = sub_180036360();
    if ( result < 0 )
      return result;
  }
  else
  {
    result = 0;
  }
  v8 = FileAttributesW | 2;
  if ( !a2 )
    v8 = FileAttributesW & 0xFFFFFFFD;
  if ( v8 != FileAttributesW )
  {
    if ( SetFileAttributesW(*(LPCWSTR *)(a1 + 16), v8) )
    {
      result = 0;
    }
    else
    {
      result = sub_180036360();
      if ( result < 0 )
        return result;
    }
    if ( a3 )
      *a3 = 1;
  }
  return result;
}
