/*
 * XREFs of ?QueryService@COpenWithTypeOverride@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015EF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithTypeOverride::QueryService(
        COpenWithTypeOverride *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v4 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( v4 )
    return IUnknown_QueryService((IUnknown *)this[-1]._spszOverride._cchStringDataCapacity, serviceId, riid, ppv);
  else
    return (*(__int64 (__fastcall **)(Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *, const _GUID *, void **))this[-1]._spszOverride._pszStringData)(
             &this[-1]._spszOverride,
             riid,
             ppv);
}
