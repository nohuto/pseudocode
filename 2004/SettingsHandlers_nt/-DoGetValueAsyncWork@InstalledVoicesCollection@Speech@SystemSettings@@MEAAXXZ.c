/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x1800CD040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_18039B71A && qword_18039B700 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039B700, &dwindex);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
