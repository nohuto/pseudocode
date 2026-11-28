/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800188A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int uiIndex,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rcx

  *ppv = 0LL;
  if ( (IMarshal *)uiIndex >= this->marshaller_.ptr_ )
    return 2147942487LL;
  v4 = *(_QWORD *)(*(_QWORD *)&this->gap10 + 8LL * uiIndex);
  return (*(__int64 (__fastcall **)(__int64, const _GUID *, void **))(*(_QWORD *)v4 + 24LL))(v4, riid, ppv);
}
