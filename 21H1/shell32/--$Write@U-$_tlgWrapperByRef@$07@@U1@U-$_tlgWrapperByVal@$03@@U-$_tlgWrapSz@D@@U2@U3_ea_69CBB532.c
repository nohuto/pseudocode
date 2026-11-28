/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69CBB532
 * Callers:
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MAEXXZ @ 0x69CBBA00 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MAEXXZ @ 0x69CC5000 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MAEXXZ.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        int a2,
        const GUID *a3,
        int a4,
        int *a5,
        int *a6,
        int a7,
        const char **a8,
        int a9,
        const char **a10,
        int a11,
        const WCHAR **a12,
        const WCHAR *a13,
        const char **a14,
        const WCHAR *a15,
        const char **a16,
        const WCHAR **a17,
        const WCHAR *a18,
        const char **a19,
        const WCHAR **a20)
{
  unsigned int v20; // esi
  const char *v21; // edx
  int v22; // ecx
  const WCHAR *v23; // edx
  const char *v24; // edx
  int v25; // ecx
  const char *v26; // edx
  unsigned int v27; // ecx
  const WCHAR *v28; // edx
  const char *v29; // edx
  int v30; // ecx
  const char *v31; // edx
  _BYTE v35[32]; // [esp+1Ch] [ebp-124h] BYREF
  int v36; // [esp+3Ch] [ebp-104h]
  int v37; // [esp+40h] [ebp-100h]
  int v38; // [esp+44h] [ebp-FCh]
  int v39; // [esp+48h] [ebp-F8h]
  int v40; // [esp+4Ch] [ebp-F4h]
  int v41; // [esp+50h] [ebp-F0h]
  int v42; // [esp+54h] [ebp-ECh]
  int v43; // [esp+58h] [ebp-E8h]
  int v44; // [esp+5Ch] [ebp-E4h]
  int v45; // [esp+60h] [ebp-E0h]
  int v46; // [esp+64h] [ebp-DCh]
  int v47; // [esp+68h] [ebp-D8h]
  const char *v48; // [esp+6Ch] [ebp-D4h]
  int v49; // [esp+70h] [ebp-D0h]
  unsigned int v50; // [esp+74h] [ebp-CCh]
  int v51; // [esp+78h] [ebp-C8h]
  int v52; // [esp+7Ch] [ebp-C4h]
  int v53; // [esp+80h] [ebp-C0h]
  int v54; // [esp+84h] [ebp-BCh]
  int v55; // [esp+88h] [ebp-B8h]
  const char *v56; // [esp+8Ch] [ebp-B4h]
  int v57; // [esp+90h] [ebp-B0h]
  int v58; // [esp+94h] [ebp-ACh]
  int v59; // [esp+98h] [ebp-A8h]
  int v60; // [esp+9Ch] [ebp-A4h]
  int v61; // [esp+A0h] [ebp-A0h]
  int v62; // [esp+A4h] [ebp-9Ch]
  int v63; // [esp+A8h] [ebp-98h]
  const WCHAR *v64[20]; // [esp+ACh] [ebp-94h] BYREF
  const WCHAR *v65[12]; // [esp+FCh] [ebp-44h] BYREF
  const WCHAR *v66; // [esp+12Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v66, *a20);
  v20 = 1;
  v21 = *a19;
  if ( *a19 )
  {
    v22 = &(*a19)[strlen(*a19) + 1] - v21;
  }
  else
  {
    v21 = word_6984B622;
    v22 = 1;
  }
  v65[8] = (const WCHAR *)v21;
  v23 = *a17;
  v65[10] = (const WCHAR *)v22;
  v65[9] = 0;
  v65[11] = 0;
  v65[4] = a18;
  v65[5] = 0;
  v65[6] = (const WCHAR *)4;
  v65[7] = 0;
  _tlgCreate1Sz<unsigned short>(v65, v23);
  v24 = *a16;
  if ( *a16 )
  {
    v25 = &(*a16)[strlen(*a16) + 1] - v24;
  }
  else
  {
    v25 = 1;
    v24 = word_6984B622;
  }
  v64[12] = a15;
  v64[16] = (const WCHAR *)v24;
  v64[17] = 0;
  v64[18] = (const WCHAR *)v25;
  v26 = *a14;
  v64[19] = 0;
  v64[13] = 0;
  v64[14] = (const WCHAR *)4;
  v64[15] = 0;
  if ( v26 )
  {
    v27 = strlen(v26) + 1;
  }
  else
  {
    v26 = word_6984B622;
    v27 = 1;
  }
  v64[8] = (const WCHAR *)v26;
  v64[10] = (const WCHAR *)v27;
  v64[9] = 0;
  v64[11] = 0;
  v28 = *a12;
  v64[4] = a13;
  v64[5] = 0;
  v64[6] = (const WCHAR *)4;
  v64[7] = 0;
  _tlgCreate1Sz<unsigned short>(v64, v28);
  v60 = a11;
  v61 = 0;
  v62 = 4;
  v63 = 0;
  v29 = *a10;
  if ( *a10 )
  {
    v30 = &(*a10)[strlen(*a10) + 1] - v29;
  }
  else
  {
    v29 = word_6984B622;
    v30 = 1;
  }
  v52 = a9;
  v56 = v29;
  v57 = 0;
  v58 = v30;
  v31 = *a8;
  v59 = 0;
  v53 = 0;
  v54 = 4;
  v55 = 0;
  if ( v31 )
    v20 = strlen(v31) + 1;
  else
    v31 = word_6984B622;
  v44 = a7;
  v48 = v31;
  v40 = *a6;
  v49 = 0;
  v50 = v20;
  v51 = 0;
  v36 = *a5;
  v45 = 0;
  v46 = 4;
  v47 = 0;
  v41 = 0;
  v42 = 8;
  v43 = 0;
  v37 = 0;
  v38 = 8;
  v39 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 0x12u, (PEVENT_DATA_DESCRIPTOR)v35);
}
