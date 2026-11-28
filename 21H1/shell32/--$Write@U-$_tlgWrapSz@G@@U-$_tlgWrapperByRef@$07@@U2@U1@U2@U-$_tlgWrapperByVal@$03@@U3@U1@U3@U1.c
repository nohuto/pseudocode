/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U2@U1@U2@U?$_tlgWrapperByVal@$03@@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@434ABU?$_tlgWrapperByVal@$03@@5353554@Z @ 0x69A3A6EC
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR *a10,
        const WCHAR *a11,
        const WCHAR **a12,
        const WCHAR *a13,
        const WCHAR **a14,
        const WCHAR *a15,
        const WCHAR *a16,
        const WCHAR **a17)
{
  const WCHAR *v17; // eax
  const WCHAR *v18; // edx
  const WCHAR *v19; // edx
  const WCHAR *v20; // eax
  const WCHAR *v21; // edx
  const WCHAR *v22; // edx
  _BYTE v26[32]; // [esp+14h] [ebp-F4h] BYREF
  const WCHAR *v27[12]; // [esp+34h] [ebp-D4h] BYREF
  const WCHAR *v28[16]; // [esp+64h] [ebp-A4h] BYREF
  const WCHAR *v29[8]; // [esp+A4h] [ebp-64h] BYREF
  const WCHAR *v30[16]; // [esp+C4h] [ebp-44h] BYREF

  v30[11] = 0;
  v30[5] = 0;
  v30[7] = 0;
  v17 = *a17;
  v30[13] = 0;
  v30[15] = 0;
  v30[9] = 0;
  v18 = *a14;
  v30[12] = v17;
  v30[8] = a16;
  v30[10] = (const WCHAR *)4;
  v30[6] = (const WCHAR *)4;
  v30[14] = (const WCHAR *)8;
  v30[4] = a15;
  _tlgCreate1Sz<unsigned short>(v30, v18);
  v19 = *a12;
  v29[5] = 0;
  v29[7] = 0;
  v29[4] = a13;
  v29[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v29, v19);
  v28[12] = a11;
  v28[8] = a10;
  v28[13] = 0;
  v28[14] = (const WCHAR *)4;
  v20 = *a9;
  v28[15] = 0;
  v28[9] = 0;
  v28[10] = (const WCHAR *)4;
  v28[11] = 0;
  v28[5] = 0;
  v28[7] = 0;
  v21 = *a8;
  v28[4] = v20;
  v28[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v28, v21);
  v22 = *a5;
  v27[9] = 0;
  v27[10] = (const WCHAR *)8;
  v27[8] = *a7;
  v27[11] = 0;
  v27[5] = 0;
  v27[6] = (const WCHAR *)8;
  v27[4] = *a6;
  v27[7] = 0;
  _tlgCreate1Sz<unsigned short>(v27, v22);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0xFu, (PEVENT_DATA_DESCRIPTOR)v26);
}
