/*
 * XREFs of _lambda_b01ba67afa18eb056b9be66495ba314b_::operator() @ 0x18018AFFC
 * Callers:
 *     ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x18018CB18 (-WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall lambda_b01ba67afa18eb056b9be66495ba314b_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && *(_DWORD *)&CallbackContext > 2u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&CallbackContext, 1024LL);
    if ( (_BYTE)v1 )
    {
      v5 = v2;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     (__int64)&CallbackContext,
                     byte_180324636,
                     v2,
                     v3,
                     (__int64)&v5);
    }
  }
  return (char)v1;
}
