/*
 * XREFs of ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180122AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 8));
}
