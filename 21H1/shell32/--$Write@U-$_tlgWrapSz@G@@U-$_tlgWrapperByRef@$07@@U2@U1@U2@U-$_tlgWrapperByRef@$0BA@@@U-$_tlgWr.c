/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@434ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C2740C
 * Callers:
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR *a11)
{
  const WCHAR *v12; // edx
  const WCHAR *v14; // eax
  const WCHAR *v15; // eax
  const WCHAR *v16; // edx
  _BYTE v18[32]; // [esp+Ch] [ebp-94h] BYREF
  const WCHAR *v19[12]; // [esp+2Ch] [ebp-74h] BYREF
  const WCHAR *v20[16]; // [esp+5Ch] [ebp-44h] BYREF

  v20[12] = a11;
  v20[8] = *a10;
  v12 = *a8;
  v20[14] = (const WCHAR *)4;
  v14 = *a9;
  v20[13] = 0;
  v20[15] = 0;
  v20[9] = 0;
  v20[11] = 0;
  v20[5] = 0;
  v20[7] = 0;
  v20[10] = (const WCHAR *)16;
  v20[4] = v14;
  v20[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v20, v12);
  v19[9] = 0;
  v19[8] = *a7;
  v19[10] = (const WCHAR *)8;
  v19[11] = 0;
  v19[5] = 0;
  v15 = *a6;
  v19[6] = (const WCHAR *)8;
  v19[7] = 0;
  v16 = *a5;
  v19[4] = v15;
  _tlgCreate1Sz<unsigned short>(v19, v16);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v18);
}
