/*
 * XREFs of ??1?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x18007B7D4
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1802446FF (_SystemSettings--DataModel--CNarratorVoicesSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::unique_call<void (*)(void),&void RoUninitialize(void),1>::~unique_call<void (*)(void),&void RoUninitialize(void),1>(
        char *a1)
{
  char result; // al

  result = *a1;
  *a1 = 0;
  if ( result )
    return RoUninitialize(a1);
  return result;
}
