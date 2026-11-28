/*
 * XREFs of ?put_ComponentSiteId@CFileSavePickerActivatedEventArgs@@UEAAJU_GUID@@@Z @ 0x1800444F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::put_ComponentSiteId(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[3] = *a2;
  return result;
}
