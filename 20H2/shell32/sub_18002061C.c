/*
 * XREFs of sub_18002061C @ 0x18002061C
 * Callers:
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18002061C(HKEY *a1, unsigned int a2)
{
  __int64 v3; // rdi
  LSTATUS result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      if ( *a1 )
      {
        result = RegCloseKey(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
