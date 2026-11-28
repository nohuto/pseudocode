/*
 * XREFs of sub_18033DAF0 @ 0x18033DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033DAF0(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2
    && !(unsigned int)SHCORE_123(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
                        L"Use Path",
                        1LL) )
  {
    v2 = 8;
  }
  if ( (unsigned int)SHCORE_123(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
                       L"AutoCorrect",
                       1LL) )
    v2 |= 0x10u;
  return v2;
}
