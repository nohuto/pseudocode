/*
 * XREFs of CheckEnumFlags @ 0x18001F0DC
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001D858 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180086B88 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800F56A4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckEnumFlags(int *a1, int a2)
{
  int v2; // r8d
  int v4; // ecx
  __int64 result; // rax

  v2 = *a1;
  if ( (~(a2 != 0 ? 31 : 27) & *a1) != 0 )
    return 0LL;
  v4 = *a1;
  if ( (v2 & 0x17) == 0 )
  {
    v4 = v2 | 3;
    *a1 = v2 | 3;
  }
  if ( (v2 & 6) == 6 )
    return 0LL;
  result = 1LL;
  if ( (v2 & 0x10) != 0 )
  {
    if ( (v2 & 7) == 0 )
    {
      *a1 = v4 & 0xFFFFFFEE | 1;
      return result;
    }
    return 0LL;
  }
  return result;
}
