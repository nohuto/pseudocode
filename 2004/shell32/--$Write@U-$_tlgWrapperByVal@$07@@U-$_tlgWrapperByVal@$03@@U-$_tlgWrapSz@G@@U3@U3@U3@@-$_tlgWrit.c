/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@555@Z @ 0x180282E6C
 * Callers:
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180284FF8 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  __int64 v12; // rcx
  int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // r8d
  const WCHAR *v22; // rdx
  __int64 v23; // rax
  int v24; // r8d
  const WCHAR *v25; // rdx
  _BYTE v27[32]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v28; // [rsp+50h] [rbp-69h]
  __int64 v29; // [rsp+58h] [rbp-61h]
  __int64 v30; // [rsp+60h] [rbp-59h]
  __int64 v31; // [rsp+68h] [rbp-51h]
  const WCHAR *v32; // [rsp+70h] [rbp-49h]
  int v33; // [rsp+78h] [rbp-41h]
  int v34; // [rsp+7Ch] [rbp-3Dh]
  const WCHAR *v35; // [rsp+80h] [rbp-39h]
  int v36; // [rsp+88h] [rbp-31h]
  int v37; // [rsp+8Ch] [rbp-2Dh]
  const WCHAR *v38; // [rsp+90h] [rbp-29h]
  int v39; // [rsp+98h] [rbp-21h]
  int v40; // [rsp+9Ch] [rbp-1Dh]
  const WCHAR *v41; // [rsp+A0h] [rbp-19h]
  int v42; // [rsp+A8h] [rbp-11h]
  int v43; // [rsp+ACh] [rbp-Dh]

  v12 = -1LL;
  v15 = 2;
  v16 = *a10;
  if ( *a10 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszStart;
    v18 = 2;
  }
  v41 = v16;
  v42 = v18;
  v43 = 0;
  v19 = *a9;
  if ( *a9 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &pszStart;
    v21 = 2;
  }
  v38 = v19;
  v39 = v21;
  v40 = 0;
  v22 = *a8;
  if ( *a8 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    v24 = 2 * v23 + 2;
  }
  else
  {
    v22 = &pszStart;
    v24 = 2;
  }
  v35 = v22;
  v36 = v24;
  v37 = 0;
  v25 = *a7;
  if ( *a7 )
  {
    do
      ++v12;
    while ( v25[v12] );
    v15 = 2 * v12 + 2;
  }
  else
  {
    v25 = &pszStart;
  }
  v30 = a6;
  v28 = a5;
  v32 = v25;
  v33 = v15;
  v29 = 8LL;
  v34 = 0;
  v31 = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v27);
}
