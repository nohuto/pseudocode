/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U2@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapSz@D@@3343333@Z @ 0x69CC3B9D
 * Callers:
 *     _MicrosoftTelemetryAssertTriggeredWorker@24 @ 0x699A4735 (_MicrosoftTelemetryAssertTriggeredWorker@24.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        const char **a9,
        int a10,
        int a11,
        const char **a12,
        int a13,
        int a14,
        int a15,
        int a16)
{
  unsigned int v17; // esi
  const char *v18; // edx
  unsigned int v19; // ecx
  const char *v20; // edx
  _BYTE v22[32]; // [esp+Ch] [ebp-E4h] BYREF
  int v23; // [esp+2Ch] [ebp-C4h]
  int v24; // [esp+30h] [ebp-C0h]
  int v25; // [esp+34h] [ebp-BCh]
  int v26; // [esp+38h] [ebp-B8h]
  int v27; // [esp+3Ch] [ebp-B4h]
  int v28; // [esp+40h] [ebp-B0h]
  int v29; // [esp+44h] [ebp-ACh]
  int v30; // [esp+48h] [ebp-A8h]
  int v31; // [esp+4Ch] [ebp-A4h]
  int v32; // [esp+50h] [ebp-A0h]
  int v33; // [esp+54h] [ebp-9Ch]
  int v34; // [esp+58h] [ebp-98h]
  int v35; // [esp+5Ch] [ebp-94h]
  int v36; // [esp+60h] [ebp-90h]
  int v37; // [esp+64h] [ebp-8Ch]
  int v38; // [esp+68h] [ebp-88h]
  const char *v39; // [esp+6Ch] [ebp-84h]
  int v40; // [esp+70h] [ebp-80h]
  unsigned int v41; // [esp+74h] [ebp-7Ch]
  int v42; // [esp+78h] [ebp-78h]
  int v43; // [esp+7Ch] [ebp-74h]
  int v44; // [esp+80h] [ebp-70h]
  int v45; // [esp+84h] [ebp-6Ch]
  int v46; // [esp+88h] [ebp-68h]
  int v47; // [esp+8Ch] [ebp-64h]
  int v48; // [esp+90h] [ebp-60h]
  int v49; // [esp+94h] [ebp-5Ch]
  int v50; // [esp+98h] [ebp-58h]
  const char *v51; // [esp+9Ch] [ebp-54h]
  int v52; // [esp+A0h] [ebp-50h]
  unsigned int v53; // [esp+A4h] [ebp-4Ch]
  int v54; // [esp+A8h] [ebp-48h]
  int v55; // [esp+ACh] [ebp-44h]
  int v56; // [esp+B0h] [ebp-40h]
  int v57; // [esp+B4h] [ebp-3Ch]
  int v58; // [esp+B8h] [ebp-38h]
  int v59; // [esp+BCh] [ebp-34h]
  int v60; // [esp+C0h] [ebp-30h]
  int v61; // [esp+C4h] [ebp-2Ch]
  int v62; // [esp+C8h] [ebp-28h]
  int v63; // [esp+CCh] [ebp-24h]
  int v64; // [esp+D0h] [ebp-20h]
  int v65; // [esp+D4h] [ebp-1Ch]
  int v66; // [esp+D8h] [ebp-18h]
  int v67; // [esp+DCh] [ebp-14h]
  int v68; // [esp+E0h] [ebp-10h]
  int v69; // [esp+E4h] [ebp-Ch]
  int v70; // [esp+E8h] [ebp-8h]

  v67 = a16;
  v63 = a15;
  v59 = a14;
  v17 = 1;
  v55 = a13;
  v68 = 0;
  v18 = *a12;
  v69 = 4;
  v70 = 0;
  v64 = 0;
  v65 = 4;
  v66 = 0;
  v60 = 0;
  v61 = 4;
  v62 = 0;
  v56 = 0;
  v57 = 4;
  v58 = 0;
  if ( v18 )
  {
    v19 = strlen(v18) + 1;
  }
  else
  {
    v18 = word_6984B622;
    v19 = 1;
  }
  v47 = a11;
  v43 = a10;
  v51 = v18;
  v53 = v19;
  v20 = *a9;
  v52 = 0;
  v54 = 0;
  v48 = 0;
  v50 = 0;
  v44 = 0;
  v46 = 0;
  v49 = 4;
  v45 = 4;
  if ( v20 )
    v17 = strlen(v20) + 1;
  else
    v20 = word_6984B622;
  v35 = a8;
  v31 = a7;
  v27 = a6;
  v23 = a5;
  v39 = v20;
  v40 = 0;
  v41 = v17;
  v42 = 0;
  v36 = 0;
  v37 = 4;
  v38 = 0;
  v32 = 0;
  v33 = 4;
  v34 = 0;
  v28 = 0;
  v29 = 4;
  v30 = 0;
  v24 = 0;
  v25 = 4;
  v26 = 0;
  return _tlgWriteTransfer_EventWriteTransfer((int)&dword_69D41DD8, a2, 0, 0, 0xEu, (PEVENT_DATA_DESCRIPTOR)v22);
}
