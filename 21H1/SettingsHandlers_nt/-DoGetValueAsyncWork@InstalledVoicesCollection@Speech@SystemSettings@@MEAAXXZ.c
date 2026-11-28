/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x1800CB3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_18039A61A && qword_18039A600 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A600, &dwindex);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
