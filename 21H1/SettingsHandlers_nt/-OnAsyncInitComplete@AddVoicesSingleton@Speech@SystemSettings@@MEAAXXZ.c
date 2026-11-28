/*
 * XREFs of ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ @ 0x1800D04A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Speech::AddVoicesSingleton::OnAsyncInitComplete(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged(this);
}
