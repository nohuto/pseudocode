/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@44@Z @ 0x69AA24C5
 * Callers:
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QAEXPBD_N1@Z @ 0x69AA456F (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QAEXPBD_N1@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        int *a5,
        int a6,
        const char **a7,
        int a8,
        int a9)
{
  const char *v11; // edx
  unsigned int v12; // ecx
  _BYTE v14[32]; // [esp+14h] [ebp-74h] BYREF
  int v15; // [esp+34h] [ebp-54h]
  int v16; // [esp+38h] [ebp-50h]
  int v17; // [esp+3Ch] [ebp-4Ch]
  int v18; // [esp+40h] [ebp-48h]
  int v19; // [esp+44h] [ebp-44h]
  int v20; // [esp+48h] [ebp-40h]
  int v21; // [esp+4Ch] [ebp-3Ch]
  int v22; // [esp+50h] [ebp-38h]
  const char *v23; // [esp+54h] [ebp-34h]
  int v24; // [esp+58h] [ebp-30h]
  unsigned int v25; // [esp+5Ch] [ebp-2Ch]
  int v26; // [esp+60h] [ebp-28h]
  int v27; // [esp+64h] [ebp-24h]
  int v28; // [esp+68h] [ebp-20h]
  int v29; // [esp+6Ch] [ebp-1Ch]
  int v30; // [esp+70h] [ebp-18h]
  int v31; // [esp+74h] [ebp-14h]
  int v32; // [esp+78h] [ebp-10h]
  int v33; // [esp+7Ch] [ebp-Ch]
  int v34; // [esp+80h] [ebp-8h]

  v31 = a9;
  v27 = a8;
  v32 = 0;
  v11 = *a7;
  v33 = 4;
  v34 = 0;
  v28 = 0;
  v29 = 4;
  v30 = 0;
  if ( v11 )
  {
    v12 = strlen(v11) + 1;
  }
  else
  {
    v11 = word_6984B622;
    v12 = 1;
  }
  v19 = a6;
  v23 = v11;
  v24 = 0;
  v25 = v12;
  v15 = *a5;
  v26 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 7u, (PEVENT_DATA_DESCRIPTOR)v14);
}
