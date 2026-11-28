/*
 * XREFs of sub_18027C624 @ 0x18027C624
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18027C624(HWND a1)
{
  HWND result; // rax
  HWND v3; // rbx

  result = GetFocus();
  while ( 1 )
  {
    v3 = result;
    result = GetParent(result);
    if ( result == a1 )
      break;
    if ( !result )
      return result;
  }
  return v3;
}
