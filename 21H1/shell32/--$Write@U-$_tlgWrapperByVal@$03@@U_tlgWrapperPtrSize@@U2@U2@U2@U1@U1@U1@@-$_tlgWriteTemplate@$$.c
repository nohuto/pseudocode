/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU_tlgWrapperPtrSize@@444333@Z @ 0x698A3B1F
 * Callers:
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@@01_N@Z @ 0x69D0C279 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int a10,
        int a11,
        int a12)
{
  int v12; // eax
  _BYTE v14[32]; // [esp+Ch] [ebp-A4h] BYREF
  int v15; // [esp+2Ch] [ebp-84h]
  int v16; // [esp+30h] [ebp-80h]
  int v17; // [esp+34h] [ebp-7Ch]
  int v18; // [esp+38h] [ebp-78h]
  int v19; // [esp+3Ch] [ebp-74h]
  int v20; // [esp+40h] [ebp-70h]
  int v21; // [esp+44h] [ebp-6Ch]
  int v22; // [esp+48h] [ebp-68h]
  int v23; // [esp+4Ch] [ebp-64h]
  int v24; // [esp+50h] [ebp-60h]
  int v25; // [esp+54h] [ebp-5Ch]
  int v26; // [esp+58h] [ebp-58h]
  int v27; // [esp+5Ch] [ebp-54h]
  int v28; // [esp+60h] [ebp-50h]
  int v29; // [esp+64h] [ebp-4Ch]
  int v30; // [esp+68h] [ebp-48h]
  int v31; // [esp+6Ch] [ebp-44h]
  int v32; // [esp+70h] [ebp-40h]
  int v33; // [esp+74h] [ebp-3Ch]
  int v34; // [esp+78h] [ebp-38h]
  int v35; // [esp+7Ch] [ebp-34h]
  int v36; // [esp+80h] [ebp-30h]
  int v37; // [esp+84h] [ebp-2Ch]
  int v38; // [esp+88h] [ebp-28h]
  int v39; // [esp+8Ch] [ebp-24h]
  int v40; // [esp+90h] [ebp-20h]
  int v41; // [esp+94h] [ebp-1Ch]
  int v42; // [esp+98h] [ebp-18h]
  int v43; // [esp+9Ch] [ebp-14h]
  int v44; // [esp+A0h] [ebp-10h]
  int v45; // [esp+A4h] [ebp-Ch]
  int v46; // [esp+A8h] [ebp-8h]

  v43 = a12;
  v39 = a11;
  v44 = 0;
  v46 = 0;
  v40 = 0;
  v42 = 0;
  v35 = a10;
  v36 = 0;
  v38 = 0;
  v32 = 0;
  v34 = 0;
  v31 = *a9;
  v33 = a9[1];
  v28 = 0;
  v30 = 0;
  v27 = *a8;
  v29 = a8[1];
  v24 = 0;
  v26 = 0;
  v12 = *a7;
  v20 = 0;
  v23 = v12;
  v25 = a7[1];
  v19 = *a6;
  v21 = a6[1];
  v15 = a5;
  v45 = 4;
  v41 = 4;
  v37 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v14);
}
