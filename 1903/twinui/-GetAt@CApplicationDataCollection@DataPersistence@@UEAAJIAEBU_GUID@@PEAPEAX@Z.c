/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E9200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int iItem,
        const _GUID *riid,
        void **ppv)
{
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, void **); // rcx

  *ppv = 0LL;
  if ( (IMarshal *)iItem >= this->marshaller_.ptr_ )
    return 2147483659LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->gap10 + 8LL * iItem);
  return (**v5)(v5, riid, ppv);
}
