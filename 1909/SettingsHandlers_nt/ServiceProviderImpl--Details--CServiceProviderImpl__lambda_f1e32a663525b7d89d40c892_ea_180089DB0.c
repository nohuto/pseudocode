/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService @ 0x180089DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::QueryService(
        __int64 a1,
        const GUID *a2,
        const IID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4 )
  {
    return -2147467262;
  }
  else
  {
    return IUnknown_QueryService(*(IUnknown **)(a1 + 24), a2, a3, a4);
  }
}
