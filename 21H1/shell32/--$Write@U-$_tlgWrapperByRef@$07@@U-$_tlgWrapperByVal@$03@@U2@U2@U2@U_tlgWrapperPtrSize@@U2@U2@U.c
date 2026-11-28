/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444ABU_tlgWrapperPtrSize@@4445555ABU?$_tlgWrapSz@G@@44@Z @ 0x698A38F9
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int *a10,
        int a11,
        int a12,
        int a13,
        int *a14,
        int *a15,
        int *a16,
        int *a17,
        int *a18,
        int a19,
        int a20)
{
  int v22; // edx
  int v23; // eax
  _BYTE v25[32]; // [esp+Ch] [ebp-124h] BYREF
  int v26; // [esp+2Ch] [ebp-104h]
  int v27; // [esp+30h] [ebp-100h]
  int v28; // [esp+34h] [ebp-FCh]
  int v29; // [esp+38h] [ebp-F8h]
  int v30; // [esp+3Ch] [ebp-F4h]
  int v31; // [esp+40h] [ebp-F0h]
  int v32; // [esp+44h] [ebp-ECh]
  int v33; // [esp+48h] [ebp-E8h]
  int v34; // [esp+4Ch] [ebp-E4h]
  int v35; // [esp+50h] [ebp-E0h]
  int v36; // [esp+54h] [ebp-DCh]
  int v37; // [esp+58h] [ebp-D8h]
  int v38; // [esp+5Ch] [ebp-D4h]
  int v39; // [esp+60h] [ebp-D0h]
  int v40; // [esp+64h] [ebp-CCh]
  int v41; // [esp+68h] [ebp-C8h]
  int v42; // [esp+6Ch] [ebp-C4h]
  int v43; // [esp+70h] [ebp-C0h]
  int v44; // [esp+74h] [ebp-BCh]
  int v45; // [esp+78h] [ebp-B8h]
  int v46; // [esp+7Ch] [ebp-B4h]
  int v47; // [esp+80h] [ebp-B0h]
  int v48; // [esp+84h] [ebp-ACh]
  int v49; // [esp+88h] [ebp-A8h]
  int v50; // [esp+8Ch] [ebp-A4h]
  int v51; // [esp+90h] [ebp-A0h]
  int v52; // [esp+94h] [ebp-9Ch]
  int v53; // [esp+98h] [ebp-98h]
  int v54; // [esp+9Ch] [ebp-94h]
  int v55; // [esp+A0h] [ebp-90h]
  int v56; // [esp+A4h] [ebp-8Ch]
  int v57; // [esp+A8h] [ebp-88h]
  int v58; // [esp+ACh] [ebp-84h]
  int v59; // [esp+B0h] [ebp-80h]
  int v60; // [esp+B4h] [ebp-7Ch]
  int v61; // [esp+B8h] [ebp-78h]
  int v62; // [esp+BCh] [ebp-74h]
  int v63; // [esp+C0h] [ebp-70h]
  int v64; // [esp+C4h] [ebp-6Ch]
  int v65; // [esp+C8h] [ebp-68h]
  int v66; // [esp+CCh] [ebp-64h]
  int v67; // [esp+D0h] [ebp-60h]
  int v68; // [esp+D4h] [ebp-5Ch]
  int v69; // [esp+D8h] [ebp-58h]
  int v70; // [esp+DCh] [ebp-54h]
  int v71; // [esp+E0h] [ebp-50h]
  int v72; // [esp+E4h] [ebp-4Ch]
  int v73; // [esp+E8h] [ebp-48h]
  int v74; // [esp+ECh] [ebp-44h]
  int v75; // [esp+F0h] [ebp-40h]
  int v76; // [esp+F4h] [ebp-3Ch]
  int v77; // [esp+F8h] [ebp-38h]
  _BYTE v78[16]; // [esp+FCh] [ebp-34h] BYREF
  int v79; // [esp+10Ch] [ebp-24h]
  int v80; // [esp+110h] [ebp-20h]
  int v81; // [esp+114h] [ebp-1Ch]
  int v82; // [esp+118h] [ebp-18h]
  int v83; // [esp+11Ch] [ebp-14h]
  int v84; // [esp+120h] [ebp-10h]
  int v85; // [esp+124h] [ebp-Ch]
  int v86; // [esp+128h] [ebp-8h]

  v84 = 0;
  v86 = 0;
  v80 = 0;
  v82 = 0;
  v83 = a20;
  v22 = *a18;
  v85 = 4;
  v81 = 4;
  v79 = a19;
  _tlgCreate1Sz<unsigned short>(v78, v22);
  v47 = 0;
  v75 = 0;
  v74 = *a17;
  v76 = a17[1];
  v77 = 0;
  v71 = 0;
  v70 = *a16;
  v72 = a16[1];
  v73 = 0;
  v67 = 0;
  v66 = *a15;
  v68 = a15[1];
  v69 = 0;
  v63 = 0;
  v62 = *a14;
  v64 = a14[1];
  v58 = a13;
  v61 = 0;
  v55 = 0;
  v57 = 0;
  v51 = 0;
  v53 = 0;
  v54 = a12;
  v50 = a11;
  v46 = *a10;
  v23 = a10[1];
  v65 = 0;
  v59 = 0;
  v48 = v23;
  v60 = 4;
  v56 = 4;
  v52 = 4;
  v49 = 0;
  v42 = a9;
  v43 = 0;
  v44 = 4;
  v38 = a8;
  v34 = a7;
  v30 = a6;
  v45 = 0;
  v39 = 0;
  v40 = 4;
  v26 = *a5;
  v41 = 0;
  v35 = 0;
  v36 = 4;
  v37 = 0;
  v31 = 0;
  v32 = 4;
  v33 = 0;
  v27 = 0;
  v28 = 8;
  v29 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 0x12u, (PEVENT_DATA_DESCRIPTOR)v25);
}
