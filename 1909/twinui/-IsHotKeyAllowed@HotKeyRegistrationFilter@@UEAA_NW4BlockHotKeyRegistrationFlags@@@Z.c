/*
 * XREFs of ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UEAA_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x180076700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall HotKeyRegistrationFilter::IsHotKeyAllowed(__int64 a1, int a2)
{
  char result; // al

  result = 0;
  if ( !a2 || (a2 & 1) == 0 && (a2 & *(_DWORD *)(a1 + 8)) == 0 )
    return 1;
  return result;
}
