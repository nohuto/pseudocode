/*
 * XREFs of ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UEAA_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x1800315A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall HotKeyRegistrationFilter::IsHotKeyAllowed(
        HotKeyRegistrationFilter *this,
        BlockHotKeyRegistrationFlags blockFlags)
{
  char result; // al

  result = 0;
  if ( blockFlags == BHKRF_None || (blockFlags & 1) == 0 && (blockFlags & this->m_blockFlags) == 0 )
    return 1;
  return result;
}
