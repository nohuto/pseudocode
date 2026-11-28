/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564456@Z @ 0x698A2C88
 * Callers:
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QAEXABUFailureInfo@wil@@PBG@Z @ 0x69D0D5BE (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QAEXABUFailureInfo@wil@@PBG@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        int a2,
        int a3,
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
        int *a20,
        int a21,
        int a22,
        const char **a23,
        _DWORD *a24)
{
  unsigned int v24; // esi
  const char *v25; // edx
  int v26; // ecx
  int v27; // edx
  const char *v28; // edx
  int v29; // ecx
  int v30; // edx
  const char *v31; // edx
  int v32; // ecx
  const char *v33; // edx
  unsigned int v34; // ecx
  int v35; // edx
  const char *v36; // edx
  int v37; // ecx
  const char *v38; // edx
  _BYTE v42[32]; // [esp+1Ch] [ebp-164h] BYREF
  int v43; // [esp+3Ch] [ebp-144h]
  int v44; // [esp+40h] [ebp-140h]
  int v45; // [esp+44h] [ebp-13Ch]
  int v46; // [esp+48h] [ebp-138h]
  int v47; // [esp+4Ch] [ebp-134h]
  int v48; // [esp+50h] [ebp-130h]
  int v49; // [esp+54h] [ebp-12Ch]
  int v50; // [esp+58h] [ebp-128h]
  int v51; // [esp+5Ch] [ebp-124h]
  int v52; // [esp+60h] [ebp-120h]
  int v53; // [esp+64h] [ebp-11Ch]
  int v54; // [esp+68h] [ebp-118h]
  const char *v55; // [esp+6Ch] [ebp-114h]
  int v56; // [esp+70h] [ebp-110h]
  unsigned int v57; // [esp+74h] [ebp-10Ch]
  int v58; // [esp+78h] [ebp-108h]
  int v59; // [esp+7Ch] [ebp-104h]
  int v60; // [esp+80h] [ebp-100h]
  int v61; // [esp+84h] [ebp-FCh]
  int v62; // [esp+88h] [ebp-F8h]
  const char *v63; // [esp+8Ch] [ebp-F4h]
  int v64; // [esp+90h] [ebp-F0h]
  int v65; // [esp+94h] [ebp-ECh]
  int v66; // [esp+98h] [ebp-E8h]
  int v67; // [esp+9Ch] [ebp-E4h]
  int v68; // [esp+A0h] [ebp-E0h]
  int v69; // [esp+A4h] [ebp-DCh]
  int v70; // [esp+A8h] [ebp-D8h]
  _BYTE v71[16]; // [esp+ACh] [ebp-D4h] BYREF
  int v72; // [esp+BCh] [ebp-C4h]
  int v73; // [esp+C0h] [ebp-C0h]
  int v74; // [esp+C4h] [ebp-BCh]
  int v75; // [esp+C8h] [ebp-B8h]
  const char *v76; // [esp+CCh] [ebp-B4h]
  int v77; // [esp+D0h] [ebp-B0h]
  unsigned int v78; // [esp+D4h] [ebp-ACh]
  int v79; // [esp+D8h] [ebp-A8h]
  int v80; // [esp+DCh] [ebp-A4h]
  int v81; // [esp+E0h] [ebp-A0h]
  int v82; // [esp+E4h] [ebp-9Ch]
  int v83; // [esp+E8h] [ebp-98h]
  const char *v84; // [esp+ECh] [ebp-94h]
  int v85; // [esp+F0h] [ebp-90h]
  int v86; // [esp+F4h] [ebp-8Ch]
  int v87; // [esp+F8h] [ebp-88h]
  _BYTE v88[16]; // [esp+FCh] [ebp-84h] BYREF
  int v89; // [esp+10Ch] [ebp-74h]
  int v90; // [esp+110h] [ebp-70h]
  int v91; // [esp+114h] [ebp-6Ch]
  int v92; // [esp+118h] [ebp-68h]
  const char *v93; // [esp+11Ch] [ebp-64h]
  int v94; // [esp+120h] [ebp-60h]
  int v95; // [esp+124h] [ebp-5Ch]
  int v96; // [esp+128h] [ebp-58h]
  _BYTE v97[16]; // [esp+12Ch] [ebp-54h] BYREF
  int v98; // [esp+13Ch] [ebp-44h]
  int v99; // [esp+140h] [ebp-40h]
  int v100; // [esp+144h] [ebp-3Ch]
  int v101; // [esp+148h] [ebp-38h]
  int v102; // [esp+14Ch] [ebp-34h]
  int v103; // [esp+150h] [ebp-30h]
  int v104; // [esp+154h] [ebp-2Ch]
  int v105; // [esp+158h] [ebp-28h]
  const char *v106; // [esp+15Ch] [ebp-24h]
  int v107; // [esp+160h] [ebp-20h]
  int v108; // [esp+164h] [ebp-1Ch]
  int v109; // [esp+168h] [ebp-18h]
  _BYTE v110[16]; // [esp+16Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(v110, *a24);
  v24 = 1;
  v25 = *a23;
  if ( *a23 )
  {
    v26 = &(*a23)[strlen(*a23) + 1] - v25;
  }
  else
  {
    v25 = word_6984B622;
    v26 = 1;
  }
  v108 = v26;
  v106 = v25;
  v27 = *a20;
  v102 = a22;
  v104 = 4;
  v100 = 4;
  v107 = 0;
  v109 = 0;
  v103 = 0;
  v105 = 0;
  v98 = a21;
  v99 = 0;
  v101 = 0;
  _tlgCreate1Sz<unsigned short>(v97, v27);
  v28 = *a19;
  if ( *a19 )
  {
    v29 = &(*a19)[strlen(*a19) + 1] - v28;
  }
  else
  {
    v29 = 1;
    v28 = word_6984B622;
  }
  v93 = v28;
  v95 = v29;
  v94 = 0;
  v96 = 0;
  v30 = *a17;
  v89 = a18;
  v90 = 0;
  v91 = 4;
  v92 = 0;
  _tlgCreate1Sz<unsigned short>(v88, v30);
  v31 = *a16;
  if ( *a16 )
  {
    v32 = &(*a16)[strlen(*a16) + 1] - v31;
  }
  else
  {
    v31 = word_6984B622;
    v32 = 1;
  }
  v80 = a15;
  v84 = v31;
  v85 = 0;
  v86 = v32;
  v33 = *a14;
  v87 = 0;
  v81 = 0;
  v82 = 4;
  v83 = 0;
  if ( v33 )
  {
    v34 = strlen(v33) + 1;
  }
  else
  {
    v33 = word_6984B622;
    v34 = 1;
  }
  v76 = v33;
  v78 = v34;
  v77 = 0;
  v79 = 0;
  v35 = *a12;
  v72 = a13;
  v73 = 0;
  v74 = 4;
  v75 = 0;
  _tlgCreate1Sz<unsigned short>(v71, v35);
  v67 = a11;
  v68 = 0;
  v69 = 4;
  v70 = 0;
  v36 = *a10;
  if ( *a10 )
  {
    v37 = &(*a10)[strlen(*a10) + 1] - v36;
  }
  else
  {
    v36 = word_6984B622;
    v37 = 1;
  }
  v59 = a9;
  v63 = v36;
  v64 = 0;
  v65 = v37;
  v38 = *a8;
  v66 = 0;
  v60 = 0;
  v61 = 4;
  v62 = 0;
  if ( v38 )
    v24 = strlen(v38) + 1;
  else
    v38 = word_6984B622;
  v51 = a7;
  v55 = v38;
  v47 = *a6;
  v56 = 0;
  v57 = v24;
  v58 = 0;
  v43 = *a5;
  v52 = 0;
  v53 = 4;
  v54 = 0;
  v48 = 0;
  v49 = 8;
  v50 = 0;
  v44 = 0;
  v45 = 8;
  v46 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x16u, (PEVENT_DATA_DESCRIPTOR)v42);
}
