/*
 * XREFs of _dynamic_initializer_for__c_defaultActivationError__ @ 0x180001390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_defaultActivationError__()
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)&c_defaultActivationError.guidPopupId + 4) = 0;
  c_defaultActivationError.folderidAction = GUID_NULL;
  return result;
}
