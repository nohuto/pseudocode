/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644@Z @ 0x69A36AE9
 * Callers:
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXW4ItemUnavailabilityReason@@J@Z @ 0x6990D193 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z @ 0x69A7AE3A (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXHJ@Z.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z @ 0x69A8F2CF (-Stop@DragDrop@FileExplorerTelemetry@@QAEX_NJ@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z @ 0x69C29D59 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z @ 0x69C79099 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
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
        const WCHAR **a20,
        const WCHAR *a21,
        const WCHAR *a22)
{
  const WCHAR *v22; // edx
  unsigned int v23; // esi
  const char *v24; // edx
  int v25; // ecx
  const WCHAR *v26; // edx
  const char *v27; // edx
  int v28; // ecx
  const char *v29; // edx
  unsigned int v30; // ecx
  const WCHAR *v31; // edx
  const char *v32; // edx
  int v33; // ecx
  const char *v34; // edx
  _BYTE v38[32]; // [esp+1Ch] [ebp-144h] BYREF
  int v39; // [esp+3Ch] [ebp-124h]
  int v40; // [esp+40h] [ebp-120h]
  int v41; // [esp+44h] [ebp-11Ch]
  int v42; // [esp+48h] [ebp-118h]
  int v43; // [esp+4Ch] [ebp-114h]
  int v44; // [esp+50h] [ebp-110h]
  int v45; // [esp+54h] [ebp-10Ch]
  int v46; // [esp+58h] [ebp-108h]
  int v47; // [esp+5Ch] [ebp-104h]
  int v48; // [esp+60h] [ebp-100h]
  int v49; // [esp+64h] [ebp-FCh]
  int v50; // [esp+68h] [ebp-F8h]
  const char *v51; // [esp+6Ch] [ebp-F4h]
  int v52; // [esp+70h] [ebp-F0h]
  unsigned int v53; // [esp+74h] [ebp-ECh]
  int v54; // [esp+78h] [ebp-E8h]
  int v55; // [esp+7Ch] [ebp-E4h]
  int v56; // [esp+80h] [ebp-E0h]
  int v57; // [esp+84h] [ebp-DCh]
  int v58; // [esp+88h] [ebp-D8h]
  const char *v59; // [esp+8Ch] [ebp-D4h]
  int v60; // [esp+90h] [ebp-D0h]
  int v61; // [esp+94h] [ebp-CCh]
  int v62; // [esp+98h] [ebp-C8h]
  int v63; // [esp+9Ch] [ebp-C4h]
  int v64; // [esp+A0h] [ebp-C0h]
  int v65; // [esp+A4h] [ebp-BCh]
  int v66; // [esp+A8h] [ebp-B8h]
  const WCHAR *v67[20]; // [esp+ACh] [ebp-B4h] BYREF
  const WCHAR *v68[12]; // [esp+FCh] [ebp-64h] BYREF
  const WCHAR *v69[12]; // [esp+12Ch] [ebp-34h] BYREF

  v22 = *a20;
  v69[8] = a22;
  v69[10] = (const WCHAR *)4;
  v69[6] = (const WCHAR *)4;
  v69[9] = 0;
  v69[11] = 0;
  v69[4] = a21;
  v69[5] = 0;
  v69[7] = 0;
  _tlgCreate1Sz<unsigned short>(v69, v22);
  v23 = 1;
  v24 = *a19;
  if ( *a19 )
  {
    v25 = &(*a19)[strlen(*a19) + 1] - v24;
  }
  else
  {
    v24 = word_6984B622;
    v25 = 1;
  }
  v68[8] = (const WCHAR *)v24;
  v26 = *a17;
  v68[10] = (const WCHAR *)v25;
  v68[9] = 0;
  v68[11] = 0;
  v68[4] = a18;
  v68[5] = 0;
  v68[6] = (const WCHAR *)4;
  v68[7] = 0;
  _tlgCreate1Sz<unsigned short>(v68, v26);
  v27 = *a16;
  if ( *a16 )
  {
    v28 = &(*a16)[strlen(*a16) + 1] - v27;
  }
  else
  {
    v28 = 1;
    v27 = word_6984B622;
  }
  v67[12] = a15;
  v67[16] = (const WCHAR *)v27;
  v67[17] = 0;
  v67[18] = (const WCHAR *)v28;
  v29 = *a14;
  v67[19] = 0;
  v67[13] = 0;
  v67[14] = (const WCHAR *)4;
  v67[15] = 0;
  if ( v29 )
  {
    v30 = strlen(v29) + 1;
  }
  else
  {
    v29 = word_6984B622;
    v30 = 1;
  }
  v67[8] = (const WCHAR *)v29;
  v67[10] = (const WCHAR *)v30;
  v67[9] = 0;
  v67[11] = 0;
  v31 = *a12;
  v67[4] = a13;
  v67[5] = 0;
  v67[6] = (const WCHAR *)4;
  v67[7] = 0;
  _tlgCreate1Sz<unsigned short>(v67, v31);
  v63 = a11;
  v64 = 0;
  v65 = 4;
  v66 = 0;
  v32 = *a10;
  if ( *a10 )
  {
    v33 = &(*a10)[strlen(*a10) + 1] - v32;
  }
  else
  {
    v32 = word_6984B622;
    v33 = 1;
  }
  v55 = a9;
  v59 = v32;
  v60 = 0;
  v61 = v33;
  v34 = *a8;
  v62 = 0;
  v56 = 0;
  v57 = 4;
  v58 = 0;
  if ( v34 )
    v23 = strlen(v34) + 1;
  else
    v34 = word_6984B622;
  v47 = a7;
  v51 = v34;
  v43 = *a6;
  v52 = 0;
  v53 = v23;
  v54 = 0;
  v39 = *a5;
  v48 = 0;
  v49 = 4;
  v50 = 0;
  v44 = 0;
  v45 = 8;
  v46 = 0;
  v40 = 0;
  v41 = 8;
  v42 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 0x14u, (PEVENT_DATA_DESCRIPTOR)v38);
}
