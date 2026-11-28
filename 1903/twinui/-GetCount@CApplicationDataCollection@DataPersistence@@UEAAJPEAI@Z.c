/*
 * XREFs of ?GetCount@CApplicationDataCollection@DataPersistence@@UEAAJPEAI@Z @ 0x180091030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetCount(CExtensionList *this, unsigned int *pcObjects)
{
  *pcObjects = *(_DWORD *)&this->gap18;
  return 0LL;
}
