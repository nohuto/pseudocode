/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U3@U2@U3@U2@U3@U3@U2@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@54545545ABU?$_tlgWrapperByVal@$03@@6666ABU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x69A3A157
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const char **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11,
        const WCHAR **a12,
        const WCHAR **a13,
        const WCHAR **a14,
        const WCHAR **a15,
        const WCHAR *a16,
        const WCHAR *a17,
        const WCHAR *a18,
        const WCHAR *a19,
        const WCHAR *a20,
        const WCHAR **a21)
{
  const WCHAR *v21; // eax
  const WCHAR *v22; // edx
  const WCHAR *v23; // eax
  const WCHAR *v24; // eax
  const WCHAR *v25; // edx
  const WCHAR *v26; // edx
  const WCHAR *v27; // edx
  const char *v28; // edx
  int v29; // ecx
  _BYTE v33[32]; // [esp+14h] [ebp-134h] BYREF
  const char *v34; // [esp+34h] [ebp-114h]
  int v35; // [esp+38h] [ebp-110h]
  int v36; // [esp+3Ch] [ebp-10Ch]
  int v37; // [esp+40h] [ebp-108h]
  const WCHAR *v38[12]; // [esp+44h] [ebp-104h] BYREF
  const WCHAR *v39[8]; // [esp+74h] [ebp-D4h] BYREF
  const WCHAR *v40[12]; // [esp+94h] [ebp-B4h] BYREF
  const WCHAR *v41[32]; // [esp+C4h] [ebp-84h] BYREF

  v41[27] = 0;
  v41[21] = 0;
  v41[23] = 0;
  v21 = *a21;
  v41[17] = 0;
  v41[19] = 0;
  v41[13] = 0;
  v41[15] = 0;
  v41[9] = 0;
  v41[28] = v21;
  v41[24] = a20;
  v41[20] = a19;
  v41[16] = a18;
  v41[12] = a17;
  v41[29] = 0;
  v41[31] = 0;
  v41[25] = 0;
  v41[8] = a16;
  v41[26] = (const WCHAR *)4;
  v22 = *a14;
  v41[22] = (const WCHAR *)4;
  v23 = *a15;
  v41[18] = (const WCHAR *)4;
  v41[14] = (const WCHAR *)4;
  v41[10] = (const WCHAR *)4;
  v41[11] = 0;
  v41[5] = 0;
  v41[7] = 0;
  v41[30] = (const WCHAR *)16;
  v41[4] = v23;
  v41[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v41, v22);
  v40[9] = 0;
  v40[8] = *a13;
  v40[10] = (const WCHAR *)8;
  v40[11] = 0;
  v40[5] = 0;
  v24 = *a12;
  v40[6] = (const WCHAR *)8;
  v40[7] = 0;
  v25 = *a11;
  v40[4] = v24;
  _tlgCreate1Sz<unsigned short>(v40, v25);
  v39[5] = 0;
  v39[7] = 0;
  v26 = *a9;
  v39[4] = *a10;
  v39[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v39, v26);
  v27 = *a6;
  v38[9] = 0;
  v38[10] = (const WCHAR *)8;
  v38[8] = *a8;
  v38[11] = 0;
  v38[5] = 0;
  v38[6] = (const WCHAR *)8;
  v38[4] = *a7;
  v38[7] = 0;
  _tlgCreate1Sz<unsigned short>(v38, v27);
  v28 = *a5;
  if ( *a5 )
  {
    v29 = &(*a5)[strlen(*a5) + 1] - v28;
  }
  else
  {
    v28 = word_6984B622;
    v29 = 1;
  }
  v34 = v28;
  v35 = 0;
  v36 = v29;
  v37 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x13u, (PEVENT_DATA_DESCRIPTOR)v33);
}
