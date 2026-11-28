/*
 * XREFs of ?CreateInstance@COperationStatusService@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CC760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusService::CreateInstance(
        COperationStatusService *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = -2147221232;
  if ( !a2 )
    return QISearch((char *)this - 64, &`COperationStatusService::QueryInterface'::`2'::qit, a3, a4);
  return result;
}
