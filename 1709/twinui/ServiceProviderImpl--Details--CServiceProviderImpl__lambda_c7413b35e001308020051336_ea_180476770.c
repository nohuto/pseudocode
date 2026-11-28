/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::QueryService @ 0x180476770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::QueryService(
        const _GUID *serviceId,
        const _GUID *riid,
        const IID *ppv,
        void **a4)
{
  __int64 v4; // rax
  HRESULT result; // eax

  *a4 = 0LL;
  v4 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v4 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  result = (v4 == 0) - 2147467263;
  if ( result == -2147467263 )
    return IUnknown_QueryService(*(IUnknown **)serviceId[1].Data4, riid, ppv, a4);
  return result;
}
