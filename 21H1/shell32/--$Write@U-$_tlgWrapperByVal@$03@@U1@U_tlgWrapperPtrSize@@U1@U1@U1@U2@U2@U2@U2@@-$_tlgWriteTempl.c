/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3ABU_tlgWrapperPtrSize@@3334444@Z @ 0x69D0BE99
 * Callers:
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x69D0C099 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXPBUWorkAreaWithDPI@@PBUGridWo.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int a6,
        int *a7,
        int a8,
        int a9,
        int a10,
        int *a11,
        int *a12,
        int *a13,
        int *a14)
{
  _BYTE v15[32]; // [esp+Ch] [ebp-C4h] BYREF
  int v16; // [esp+2Ch] [ebp-A4h]
  int v17; // [esp+30h] [ebp-A0h]
  int v18; // [esp+34h] [ebp-9Ch]
  int v19; // [esp+38h] [ebp-98h]
  int v20; // [esp+3Ch] [ebp-94h]
  int v21; // [esp+40h] [ebp-90h]
  int v22; // [esp+44h] [ebp-8Ch]
  int v23; // [esp+48h] [ebp-88h]
  int v24; // [esp+4Ch] [ebp-84h]
  int v25; // [esp+50h] [ebp-80h]
  int v26; // [esp+54h] [ebp-7Ch]
  int v27; // [esp+58h] [ebp-78h]
  int v28; // [esp+5Ch] [ebp-74h]
  int v29; // [esp+60h] [ebp-70h]
  int v30; // [esp+64h] [ebp-6Ch]
  int v31; // [esp+68h] [ebp-68h]
  int v32; // [esp+6Ch] [ebp-64h]
  int v33; // [esp+70h] [ebp-60h]
  int v34; // [esp+74h] [ebp-5Ch]
  int v35; // [esp+78h] [ebp-58h]
  int v36; // [esp+7Ch] [ebp-54h]
  int v37; // [esp+80h] [ebp-50h]
  int v38; // [esp+84h] [ebp-4Ch]
  int v39; // [esp+88h] [ebp-48h]
  int v40; // [esp+8Ch] [ebp-44h]
  int v41; // [esp+90h] [ebp-40h]
  int v42; // [esp+94h] [ebp-3Ch]
  int v43; // [esp+98h] [ebp-38h]
  int v44; // [esp+9Ch] [ebp-34h]
  int v45; // [esp+A0h] [ebp-30h]
  int v46; // [esp+A4h] [ebp-2Ch]
  int v47; // [esp+A8h] [ebp-28h]
  int v48; // [esp+ACh] [ebp-24h]
  int v49; // [esp+B0h] [ebp-20h]
  int v50; // [esp+B4h] [ebp-1Ch]
  int v51; // [esp+B8h] [ebp-18h]
  int v52; // [esp+BCh] [ebp-14h]
  int v53; // [esp+C0h] [ebp-10h]
  int v54; // [esp+C4h] [ebp-Ch]
  int v55; // [esp+C8h] [ebp-8h]

  v53 = 0;
  v25 = 0;
  v52 = *a14;
  v54 = a14[1];
  v48 = *a13;
  v50 = a13[1];
  v44 = *a12;
  v46 = a12[1];
  v55 = 0;
  v40 = *a11;
  v42 = a11[1];
  v36 = a10;
  v32 = a9;
  v39 = 0;
  v33 = 0;
  v35 = 0;
  v29 = 0;
  v31 = 0;
  v28 = a8;
  v49 = 0;
  v51 = 0;
  v24 = *a7;
  v26 = a7[1];
  v20 = a6;
  v45 = 0;
  v47 = 0;
  v41 = 0;
  v43 = 0;
  v37 = 0;
  v16 = a5;
  v38 = 4;
  v34 = 4;
  v30 = 4;
  v27 = 0;
  v21 = 0;
  v22 = 4;
  v23 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 0xCu, (PEVENT_DATA_DESCRIPTOR)v15);
}
