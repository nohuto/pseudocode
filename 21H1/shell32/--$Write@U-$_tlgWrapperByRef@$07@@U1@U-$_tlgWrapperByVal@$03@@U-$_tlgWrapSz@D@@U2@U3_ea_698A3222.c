/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564566666@Z @ 0x698A3222
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69993A6F (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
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
        int *a12,
        int a13,
        const char **a14,
        int a15,
        const char **a16,
        int *a17,
        int a18,
        const char **a19,
        _DWORD *a20,
        _DWORD *a21,
        _DWORD *a22,
        _DWORD *a23,
        _DWORD *a24)
{
  unsigned int v24; // esi
  const char *v25; // edx
  int v26; // ecx
  int v27; // edx
  const char *v28; // edx
  int v29; // ecx
  const char *v30; // edx
  unsigned int v31; // ecx
  int v32; // edx
  const char *v33; // edx
  int v34; // ecx
  const char *v35; // edx
  _BYTE v39[32]; // [esp+24h] [ebp-164h] BYREF
  int v40; // [esp+44h] [ebp-144h]
  int v41; // [esp+48h] [ebp-140h]
  int v42; // [esp+4Ch] [ebp-13Ch]
  int v43; // [esp+50h] [ebp-138h]
  int v44; // [esp+54h] [ebp-134h]
  int v45; // [esp+58h] [ebp-130h]
  int v46; // [esp+5Ch] [ebp-12Ch]
  int v47; // [esp+60h] [ebp-128h]
  int v48; // [esp+64h] [ebp-124h]
  int v49; // [esp+68h] [ebp-120h]
  int v50; // [esp+6Ch] [ebp-11Ch]
  int v51; // [esp+70h] [ebp-118h]
  const char *v52; // [esp+74h] [ebp-114h]
  int v53; // [esp+78h] [ebp-110h]
  unsigned int v54; // [esp+7Ch] [ebp-10Ch]
  int v55; // [esp+80h] [ebp-108h]
  int v56; // [esp+84h] [ebp-104h]
  int v57; // [esp+88h] [ebp-100h]
  int v58; // [esp+8Ch] [ebp-FCh]
  int v59; // [esp+90h] [ebp-F8h]
  const char *v60; // [esp+94h] [ebp-F4h]
  int v61; // [esp+98h] [ebp-F0h]
  int v62; // [esp+9Ch] [ebp-ECh]
  int v63; // [esp+A0h] [ebp-E8h]
  int v64; // [esp+A4h] [ebp-E4h]
  int v65; // [esp+A8h] [ebp-E0h]
  int v66; // [esp+ACh] [ebp-DCh]
  int v67; // [esp+B0h] [ebp-D8h]
  _BYTE v68[16]; // [esp+B4h] [ebp-D4h] BYREF
  int v69; // [esp+C4h] [ebp-C4h]
  int v70; // [esp+C8h] [ebp-C0h]
  int v71; // [esp+CCh] [ebp-BCh]
  int v72; // [esp+D0h] [ebp-B8h]
  const char *v73; // [esp+D4h] [ebp-B4h]
  int v74; // [esp+D8h] [ebp-B0h]
  unsigned int v75; // [esp+DCh] [ebp-ACh]
  int v76; // [esp+E0h] [ebp-A8h]
  int v77; // [esp+E4h] [ebp-A4h]
  int v78; // [esp+E8h] [ebp-A0h]
  int v79; // [esp+ECh] [ebp-9Ch]
  int v80; // [esp+F0h] [ebp-98h]
  const char *v81; // [esp+F4h] [ebp-94h]
  int v82; // [esp+F8h] [ebp-90h]
  int v83; // [esp+FCh] [ebp-8Ch]
  int v84; // [esp+100h] [ebp-88h]
  _BYTE v85[16]; // [esp+104h] [ebp-84h] BYREF
  int v86; // [esp+114h] [ebp-74h]
  int v87; // [esp+118h] [ebp-70h]
  int v88; // [esp+11Ch] [ebp-6Ch]
  int v89; // [esp+120h] [ebp-68h]
  const char *v90; // [esp+124h] [ebp-64h]
  int v91; // [esp+128h] [ebp-60h]
  int v92; // [esp+12Ch] [ebp-5Ch]
  int v93; // [esp+130h] [ebp-58h]
  _BYTE v94[16]; // [esp+134h] [ebp-54h] BYREF
  _BYTE v95[16]; // [esp+144h] [ebp-44h] BYREF
  _BYTE v96[16]; // [esp+154h] [ebp-34h] BYREF
  _BYTE v97[16]; // [esp+164h] [ebp-24h] BYREF
  _BYTE v98[16]; // [esp+174h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(v98, *a24);
  _tlgCreate1Sz<unsigned short>(v97, *a23);
  _tlgCreate1Sz<unsigned short>(v96, *a22);
  _tlgCreate1Sz<unsigned short>(v95, *a21);
  _tlgCreate1Sz<unsigned short>(v94, *a20);
  v24 = 1;
  v25 = *a19;
  if ( *a19 )
  {
    v26 = &(*a19)[strlen(*a19) + 1] - v25;
  }
  else
  {
    v25 = word_6984B622;
    v26 = 1;
  }
  v90 = v25;
  v92 = v26;
  v27 = *a17;
  v91 = 0;
  v93 = 0;
  v86 = a18;
  v87 = 0;
  v88 = 4;
  v89 = 0;
  _tlgCreate1Sz<unsigned short>(v85, v27);
  v28 = *a16;
  if ( *a16 )
  {
    v29 = &(*a16)[strlen(*a16) + 1] - v28;
  }
  else
  {
    v28 = word_6984B622;
    v29 = 1;
  }
  v77 = a15;
  v81 = v28;
  v82 = 0;
  v83 = v29;
  v30 = *a14;
  v84 = 0;
  v78 = 0;
  v79 = 4;
  v80 = 0;
  if ( v30 )
  {
    v31 = strlen(v30) + 1;
  }
  else
  {
    v30 = word_6984B622;
    v31 = 1;
  }
  v73 = v30;
  v75 = v31;
  v74 = 0;
  v76 = 0;
  v32 = *a12;
  v69 = a13;
  v70 = 0;
  v71 = 4;
  v72 = 0;
  _tlgCreate1Sz<unsigned short>(v68, v32);
  v64 = a11;
  v65 = 0;
  v66 = 4;
  v67 = 0;
  v33 = *a10;
  if ( *a10 )
  {
    v34 = &(*a10)[strlen(*a10) + 1] - v33;
  }
  else
  {
    v33 = word_6984B622;
    v34 = 1;
  }
  v56 = a9;
  v60 = v33;
  v61 = 0;
  v62 = v34;
  v35 = *a8;
  v63 = 0;
  v57 = 0;
  v58 = 4;
  v59 = 0;
  if ( v35 )
    v24 = strlen(v35) + 1;
  else
    v35 = word_6984B622;
  v48 = a7;
  v52 = v35;
  v44 = *a6;
  v53 = 0;
  v54 = v24;
  v55 = 0;
  v40 = *a5;
  v49 = 0;
  v50 = 4;
  v51 = 0;
  v45 = 0;
  v46 = 8;
  v47 = 0;
  v41 = 0;
  v42 = 8;
  v43 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 0x16u, (PEVENT_DATA_DESCRIPTOR)v39);
}
