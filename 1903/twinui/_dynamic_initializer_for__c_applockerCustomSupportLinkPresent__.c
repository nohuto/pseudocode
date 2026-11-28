/*
 * XREFs of _dynamic_initializer_for__c_applockerCustomSupportLinkPresent__ @ 0x180001330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_applockerCustomSupportLinkPresent__()
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)&c_applockerCustomSupportLinkPresent.guidPopupId + 4) = 0;
  c_applockerCustomSupportLinkPresent.folderidAction = GUID_NULL;
  return result;
}
