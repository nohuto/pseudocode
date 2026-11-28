/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U3@U2@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapSz@G@@5554445444@Z @ 0x699540D2
 * Callers:
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z @ 0x69954489 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        int *a12,
        int a13,
        int a14,
        int a15,
        int *a16,
        int a17,
        int a18,
        int a19)
{
  int v19; // edx
  int v20; // edx
  _BYTE v24[32]; // [esp+20h] [ebp-114h] BYREF
  int v25; // [esp+40h] [ebp-F4h]
  int v26; // [esp+44h] [ebp-F0h]
  int v27; // [esp+48h] [ebp-ECh]
  int v28; // [esp+4Ch] [ebp-E8h]
  int v29; // [esp+50h] [ebp-E4h]
  int v30; // [esp+54h] [ebp-E0h]
  int v31; // [esp+58h] [ebp-DCh]
  int v32; // [esp+5Ch] [ebp-D8h]
  int v33; // [esp+60h] [ebp-D4h]
  int v34; // [esp+64h] [ebp-D0h]
  int v35; // [esp+68h] [ebp-CCh]
  int v36; // [esp+6Ch] [ebp-C8h]
  int v37; // [esp+70h] [ebp-C4h]
  int v38; // [esp+74h] [ebp-C0h]
  int v39; // [esp+78h] [ebp-BCh]
  int v40; // [esp+7Ch] [ebp-B8h]
  _BYTE v41[16]; // [esp+80h] [ebp-B4h] BYREF
  _BYTE v42[16]; // [esp+90h] [ebp-A4h] BYREF
  _BYTE v43[16]; // [esp+A0h] [ebp-94h] BYREF
  _BYTE v44[16]; // [esp+B0h] [ebp-84h] BYREF
  int v45; // [esp+C0h] [ebp-74h]
  int v46; // [esp+C4h] [ebp-70h]
  int v47; // [esp+C8h] [ebp-6Ch]
  int v48; // [esp+CCh] [ebp-68h]
  int v49; // [esp+D0h] [ebp-64h]
  int v50; // [esp+D4h] [ebp-60h]
  int v51; // [esp+D8h] [ebp-5Ch]
  int v52; // [esp+DCh] [ebp-58h]
  int v53; // [esp+E0h] [ebp-54h]
  int v54; // [esp+E4h] [ebp-50h]
  int v55; // [esp+E8h] [ebp-4Ch]
  int v56; // [esp+ECh] [ebp-48h]
  _BYTE v57[16]; // [esp+F0h] [ebp-44h] BYREF
  int v58; // [esp+100h] [ebp-34h]
  int v59; // [esp+104h] [ebp-30h]
  int v60; // [esp+108h] [ebp-2Ch]
  int v61; // [esp+10Ch] [ebp-28h]
  int v62; // [esp+110h] [ebp-24h]
  int v63; // [esp+114h] [ebp-20h]
  int v64; // [esp+118h] [ebp-1Ch]
  int v65; // [esp+11Ch] [ebp-18h]
  int v66; // [esp+120h] [ebp-14h]
  int v67; // [esp+124h] [ebp-10h]
  int v68; // [esp+128h] [ebp-Ch]
  int v69; // [esp+12Ch] [ebp-8h]

  v67 = 0;
  v69 = 0;
  v63 = 0;
  v65 = 0;
  v59 = 0;
  v61 = 0;
  v19 = *a16;
  v66 = a19;
  v68 = 4;
  v62 = a18;
  v64 = 4;
  v60 = 4;
  v58 = a17;
  _tlgCreate1Sz<unsigned short>(v57, v19);
  v53 = a15;
  v54 = 0;
  v55 = 4;
  v56 = 0;
  v49 = a14;
  v50 = 0;
  v51 = 4;
  v52 = 0;
  v46 = 0;
  v47 = 4;
  v48 = 0;
  v20 = *a12;
  v45 = a13;
  _tlgCreate1Sz<unsigned short>(v44, v20);
  _tlgCreate1Sz<unsigned short>(v43, *a11);
  _tlgCreate1Sz<unsigned short>(v42, *a10);
  _tlgCreate1Sz<unsigned short>(v41, *a9);
  v37 = a8;
  v33 = a7;
  v38 = 0;
  v39 = 4;
  v40 = 0;
  v34 = 0;
  v35 = 4;
  v36 = 0;
  v29 = a6;
  v30 = 0;
  v31 = 4;
  v32 = 0;
  v25 = *a5;
  v26 = 0;
  v27 = 8;
  v28 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 0x11u, (PEVENT_DATA_DESCRIPTOR)v24);
}
