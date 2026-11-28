/*
 * XREFs of ??1?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x1800304C4
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C9220 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800C92B7 (_SystemSettings--DataModel--CNarratorVoicesSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::unique_call<void (*)(void),&void RoUninitialize(void),1>::~unique_call<void (*)(void),&void RoUninitialize(void),1>(
        char *a1,
        __int64 a2)
{
  char result; // al

  result = *a1;
  *a1 = 0;
  if ( result )
    return RoUninitialize(a1, a2);
  return result;
}
