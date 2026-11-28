/*
 * XREFs of ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802331C0
 * Callers:
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180238664 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180238868 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18003FC4C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180233768 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U2@U-$_tlgWrapperByVal.c)
 */

char __fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        _BYTE *a6,
        char *a7,
        char *a8)
{
  _QWORD *v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // ecx
  char v18; // [rsp+78h] [rbp+17h] BYREF
  char v19; // [rsp+79h] [rbp+18h] BYREF
  _BYTE v20[2]; // [rsp+7Ah] [rbp+19h] BYREF
  int v21; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v22; // [rsp+80h] [rbp+1Fh] BYREF
  int v23; // [rsp+84h] [rbp+23h] BYREF
  int v24; // [rsp+88h] [rbp+27h] BYREF
  int v25; // [rsp+8Ch] [rbp+2Bh] BYREF
  __int64 v26; // [rsp+90h] [rbp+2Fh] BYREF

  v12 = wil::details::static_lazy<Shell32Logging>::get(
          (__int64)a1,
          _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v12[1] > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn(v12[1], 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v26 = 0x1000000LL;
      v18 = *a8;
      v19 = *a7;
      v20[0] = *a6;
      v16 = *a5;
      v22 = *a4;
      v23 = *a3;
      v24 = *a2;
      v25 = *a1;
      v21 = v16;
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                      v15,
                      (unsigned int)&unk_180614E16,
                      v13,
                      v14,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v26);
    }
  }
  return (char)v12;
}
