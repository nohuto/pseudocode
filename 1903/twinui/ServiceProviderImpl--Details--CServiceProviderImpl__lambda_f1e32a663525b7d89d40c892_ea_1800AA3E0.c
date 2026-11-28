/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService @ 0x1800AA3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService(
        const _GUID *serviceId,
        const _GUID *riid,
        const IID *ppv,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v4 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)serviceId[1].Data4, riid, ppv, a4);
  else
    return -2147467262;
}
