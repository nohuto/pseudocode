/*
 * XREFs of PathGetDriveNumberA @ 0x1800500C0
 * Callers:
 *     PathIsRelativeA @ 0x1800D4550 (PathIsRelativeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 */

int __stdcall PathGetDriveNumberA(LPCSTR pszPath)
{
  CHAR v2; // cl

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2) && pszPath[1] == 58 )
      {
        if ( (unsigned __int8)(*pszPath - 97) <= 0x19u )
          return *pszPath - 97;
        if ( (unsigned __int8)(*pszPath - 65) <= 0x19u )
          return *pszPath - 65;
      }
    }
  }
  return -1;
}
