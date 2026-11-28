/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@3ABU?$_tlgWrapSz@D@@455545555353@Z @ 0x69A25F6A
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_ReportingKind@@PBW4wil_VariantReportingKind@@EK@Z @ 0x6990D5C0 (-FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_Report.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        const char **a10,
        int a11,
        const char **a12,
        const char **a13,
        const char **a14,
        int a15,
        const char **a16,
        const char **a17,
        const char **a18,
        const char **a19,
        int a20,
        const char **a21,
        int a22)
{
  const char *v23; // edx
  unsigned int v24; // esi
  unsigned int v25; // ecx
  const char *v26; // edx
  unsigned int v27; // ecx
  const char *v28; // edx
  unsigned int v29; // ecx
  const char *v30; // edx
  unsigned int v31; // ecx
  const char *v32; // edx
  unsigned int v33; // ecx
  const char *v34; // edx
  unsigned int v35; // ecx
  const char *v36; // edx
  unsigned int v37; // ecx
  const char *v38; // edx
  unsigned int v39; // ecx
  const char *v40; // edx
  _BYTE v43[32]; // [esp+10h] [ebp-144h] BYREF
  int v44; // [esp+30h] [ebp-124h]
  int v45; // [esp+34h] [ebp-120h]
  int v46; // [esp+38h] [ebp-11Ch]
  int v47; // [esp+3Ch] [ebp-118h]
  int v48; // [esp+40h] [ebp-114h]
  int v49; // [esp+44h] [ebp-110h]
  int v50; // [esp+48h] [ebp-10Ch]
  int v51; // [esp+4Ch] [ebp-108h]
  int v52; // [esp+50h] [ebp-104h]
  int v53; // [esp+54h] [ebp-100h]
  int v54; // [esp+58h] [ebp-FCh]
  int v55; // [esp+5Ch] [ebp-F8h]
  int v56; // [esp+60h] [ebp-F4h]
  int v57; // [esp+64h] [ebp-F0h]
  int v58; // [esp+68h] [ebp-ECh]
  int v59; // [esp+6Ch] [ebp-E8h]
  int v60; // [esp+70h] [ebp-E4h]
  int v61; // [esp+74h] [ebp-E0h]
  int v62; // [esp+78h] [ebp-DCh]
  int v63; // [esp+7Ch] [ebp-D8h]
  const char *v64; // [esp+80h] [ebp-D4h]
  int v65; // [esp+84h] [ebp-D0h]
  unsigned int v66; // [esp+88h] [ebp-CCh]
  int v67; // [esp+8Ch] [ebp-C8h]
  int v68; // [esp+90h] [ebp-C4h]
  int v69; // [esp+94h] [ebp-C0h]
  int v70; // [esp+98h] [ebp-BCh]
  int v71; // [esp+9Ch] [ebp-B8h]
  const char *v72; // [esp+A0h] [ebp-B4h]
  int v73; // [esp+A4h] [ebp-B0h]
  unsigned int v74; // [esp+A8h] [ebp-ACh]
  int v75; // [esp+ACh] [ebp-A8h]
  const char *v76; // [esp+B0h] [ebp-A4h]
  int v77; // [esp+B4h] [ebp-A0h]
  unsigned int v78; // [esp+B8h] [ebp-9Ch]
  int v79; // [esp+BCh] [ebp-98h]
  const char *v80; // [esp+C0h] [ebp-94h]
  int v81; // [esp+C4h] [ebp-90h]
  unsigned int v82; // [esp+C8h] [ebp-8Ch]
  int v83; // [esp+CCh] [ebp-88h]
  int v84; // [esp+D0h] [ebp-84h]
  int v85; // [esp+D4h] [ebp-80h]
  int v86; // [esp+D8h] [ebp-7Ch]
  int v87; // [esp+DCh] [ebp-78h]
  const char *v88; // [esp+E0h] [ebp-74h]
  int v89; // [esp+E4h] [ebp-70h]
  unsigned int v90; // [esp+E8h] [ebp-6Ch]
  int v91; // [esp+ECh] [ebp-68h]
  const char *v92; // [esp+F0h] [ebp-64h]
  int v93; // [esp+F4h] [ebp-60h]
  unsigned int v94; // [esp+F8h] [ebp-5Ch]
  int v95; // [esp+FCh] [ebp-58h]
  const char *v96; // [esp+100h] [ebp-54h]
  int v97; // [esp+104h] [ebp-50h]
  unsigned int v98; // [esp+108h] [ebp-4Ch]
  int v99; // [esp+10Ch] [ebp-48h]
  const char *v100; // [esp+110h] [ebp-44h]
  int v101; // [esp+114h] [ebp-40h]
  unsigned int v102; // [esp+118h] [ebp-3Ch]
  int v103; // [esp+11Ch] [ebp-38h]
  int v104; // [esp+120h] [ebp-34h]
  int v105; // [esp+124h] [ebp-30h]
  int v106; // [esp+128h] [ebp-2Ch]
  int v107; // [esp+12Ch] [ebp-28h]
  const char *v108; // [esp+130h] [ebp-24h]
  int v109; // [esp+134h] [ebp-20h]
  unsigned int v110; // [esp+138h] [ebp-1Ch]
  int v111; // [esp+13Ch] [ebp-18h]
  int v112; // [esp+140h] [ebp-14h]
  int v113; // [esp+144h] [ebp-10h]
  int v114; // [esp+148h] [ebp-Ch]
  int v115; // [esp+14Ch] [ebp-8h]

  v112 = a22;
  v23 = *a21;
  v24 = 1;
  v113 = 0;
  v114 = 4;
  v115 = 0;
  if ( v23 )
  {
    v25 = strlen(v23) + 1;
  }
  else
  {
    v23 = word_6984B622;
    v25 = 1;
  }
  v104 = a20;
  v108 = v23;
  v109 = 0;
  v110 = v25;
  v26 = *a19;
  v111 = 0;
  v105 = 0;
  v106 = 4;
  v107 = 0;
  if ( v26 )
  {
    v27 = strlen(v26) + 1;
  }
  else
  {
    v26 = word_6984B622;
    v27 = 1;
  }
  v100 = v26;
  v101 = 0;
  v102 = v27;
  v28 = *a18;
  v103 = 0;
  if ( v28 )
  {
    v29 = strlen(v28) + 1;
  }
  else
  {
    v28 = word_6984B622;
    v29 = 1;
  }
  v96 = v28;
  v97 = 0;
  v98 = v29;
  v30 = *a17;
  v99 = 0;
  if ( v30 )
  {
    v31 = strlen(v30) + 1;
  }
  else
  {
    v30 = word_6984B622;
    v31 = 1;
  }
  v92 = v30;
  v93 = 0;
  v94 = v31;
  v32 = *a16;
  v95 = 0;
  if ( v32 )
  {
    v33 = strlen(v32) + 1;
  }
  else
  {
    v32 = word_6984B622;
    v33 = 1;
  }
  v84 = a15;
  v88 = v32;
  v89 = 0;
  v90 = v33;
  v34 = *a14;
  v91 = 0;
  v85 = 0;
  v86 = 2;
  v87 = 0;
  if ( v34 )
  {
    v35 = strlen(v34) + 1;
  }
  else
  {
    v34 = word_6984B622;
    v35 = 1;
  }
  v80 = v34;
  v81 = 0;
  v82 = v35;
  v36 = *a13;
  v83 = 0;
  if ( v36 )
  {
    v37 = strlen(v36) + 1;
  }
  else
  {
    v36 = word_6984B622;
    v37 = 1;
  }
  v76 = v36;
  v77 = 0;
  v78 = v37;
  v38 = *a12;
  v79 = 0;
  if ( v38 )
  {
    v39 = strlen(v38) + 1;
  }
  else
  {
    v38 = word_6984B622;
    v39 = 1;
  }
  v68 = a11;
  v72 = v38;
  v73 = 0;
  v74 = v39;
  v40 = *a10;
  v75 = 0;
  v69 = 0;
  v70 = 2;
  v71 = 0;
  if ( v40 )
    v24 = strlen(v40) + 1;
  else
    v40 = word_6984B622;
  v60 = a9;
  v56 = a8;
  v52 = a7;
  v48 = a6;
  v44 = a5;
  v64 = v40;
  v65 = 0;
  v66 = v24;
  v67 = 0;
  v61 = 0;
  v62 = 4;
  v63 = 0;
  v57 = 0;
  v58 = 2;
  v59 = 0;
  v53 = 0;
  v54 = 4;
  v55 = 0;
  v49 = 0;
  v50 = 4;
  v51 = 0;
  v45 = 0;
  v46 = 4;
  v47 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x14u, (PEVENT_DATA_DESCRIPTOR)v43);
}
