/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U4@U3@U4@U3@U2@U2@U3@U4@U4@U3@U4@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U2@U3@U2@U2@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@656544566565444AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@45446666@Z @ 0x1801E1B24
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801E31C0 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        __int64 a6,
        const WCHAR **a7,
        __int64 a8,
        __int64 a9,
        const WCHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        __int64 a14,
        const WCHAR **a15,
        __int64 a16,
        __int64 a17,
        const WCHAR **a18,
        __int64 a19,
        const WCHAR **a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 *a25,
        __int64 a26,
        const WCHAR **a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33)
{
  __int64 v35; // rdx
  int v36; // r8d
  const WCHAR *v37; // rcx
  __int64 v38; // rax
  int v39; // r9d
  __int64 v40; // rcx
  const WCHAR *v41; // rcx
  __int64 v42; // rax
  int v43; // r9d
  const WCHAR *v44; // rcx
  __int64 v45; // rax
  int v46; // r9d
  const WCHAR *v47; // rcx
  __int64 v48; // rax
  int v49; // r9d
  const WCHAR *v50; // rcx
  __int64 v51; // rax
  int v52; // r9d
  const WCHAR *v53; // rcx
  __int64 v54; // rax
  int v55; // r9d
  const WCHAR *v56; // rcx
  __int64 v57; // rax
  const char *v58; // rcx
  int v59; // edx
  _BYTE v61[32]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v62; // [rsp+50h] [rbp-B0h]
  int v63; // [rsp+58h] [rbp-A8h]
  int v64; // [rsp+5Ch] [rbp-A4h]
  __int64 v65; // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h]
  const WCHAR *v67; // [rsp+70h] [rbp-90h]
  int v68; // [rsp+78h] [rbp-88h]
  int v69; // [rsp+7Ch] [rbp-84h]
  __int64 v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h]
  const WCHAR *v74; // [rsp+A0h] [rbp-60h]
  int v75; // [rsp+A8h] [rbp-58h]
  int v76; // [rsp+ACh] [rbp-54h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h]
  const WCHAR *v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C8h] [rbp-38h]
  int v81; // [rsp+CCh] [rbp-34h]
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  const WCHAR *v86; // [rsp+F0h] [rbp-10h]
  int v87; // [rsp+F8h] [rbp-8h]
  int v88; // [rsp+FCh] [rbp-4h]
  __int64 v89; // [rsp+100h] [rbp+0h]
  __int64 v90; // [rsp+108h] [rbp+8h]
  __int64 v91; // [rsp+110h] [rbp+10h]
  __int64 v92; // [rsp+118h] [rbp+18h]
  const WCHAR *v93; // [rsp+120h] [rbp+20h]
  int v94; // [rsp+128h] [rbp+28h]
  int v95; // [rsp+12Ch] [rbp+2Ch]
  __int64 v96; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  const WCHAR *v98; // [rsp+140h] [rbp+40h]
  int v99; // [rsp+148h] [rbp+48h]
  int v100; // [rsp+14Ch] [rbp+4Ch]
  __int64 v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  __int64 v103; // [rsp+160h] [rbp+60h]
  __int64 v104; // [rsp+168h] [rbp+68h]
  __int64 v105; // [rsp+170h] [rbp+70h]
  __int64 v106; // [rsp+178h] [rbp+78h]
  __int64 v107; // [rsp+180h] [rbp+80h]
  __int64 v108; // [rsp+188h] [rbp+88h]
  __int64 v109; // [rsp+190h] [rbp+90h]
  __int64 v110; // [rsp+198h] [rbp+98h]
  __int64 v111; // [rsp+1A0h] [rbp+A0h]
  __int64 v112; // [rsp+1A8h] [rbp+A8h]
  const WCHAR *v113; // [rsp+1B0h] [rbp+B0h]
  int v114; // [rsp+1B8h] [rbp+B8h]
  int v115; // [rsp+1BCh] [rbp+BCh]
  __int64 v116; // [rsp+1C0h] [rbp+C0h]
  __int64 v117; // [rsp+1C8h] [rbp+C8h]
  __int64 v118; // [rsp+1D0h] [rbp+D0h]
  __int64 v119; // [rsp+1D8h] [rbp+D8h]
  __int64 v120; // [rsp+1E0h] [rbp+E0h]
  __int64 v121; // [rsp+1E8h] [rbp+E8h]
  __int64 v122; // [rsp+1F0h] [rbp+F0h]
  __int64 v123; // [rsp+1F8h] [rbp+F8h]
  __int64 v124; // [rsp+200h] [rbp+100h]
  __int64 v125; // [rsp+208h] [rbp+108h]
  __int64 v126; // [rsp+210h] [rbp+110h]
  __int64 v127; // [rsp+218h] [rbp+118h]

  v126 = a33;
  v124 = a32;
  v35 = -1LL;
  v122 = a31;
  v36 = 2;
  v120 = a30;
  v118 = a29;
  v116 = a28;
  v127 = 8LL;
  v125 = 8LL;
  v123 = 8LL;
  v37 = *a27;
  v121 = 8LL;
  v119 = 4LL;
  v117 = 4LL;
  if ( v37 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v37 = &pszStart;
    v39 = 2;
  }
  v111 = a26;
  v113 = v37;
  v114 = v39;
  v115 = 0;
  v40 = *a25;
  v107 = a24;
  v105 = a23;
  v103 = a22;
  v101 = a21;
  v109 = v40;
  v112 = 4LL;
  v110 = 16LL;
  v41 = *a20;
  v108 = 1LL;
  v106 = 4LL;
  v104 = 4LL;
  v102 = 4LL;
  if ( v41 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v41 = &pszStart;
    v43 = 2;
  }
  v96 = a19;
  v98 = v41;
  v99 = v43;
  v100 = 0;
  v44 = *a18;
  v97 = 8LL;
  if ( v44 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pszStart;
    v46 = 2;
  }
  v91 = a17;
  v89 = a16;
  v93 = v44;
  v94 = v46;
  v95 = 0;
  v47 = *a15;
  v92 = 8LL;
  v90 = 8LL;
  if ( v47 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v47 = &pszStart;
    v49 = 2;
  }
  v84 = a14;
  v82 = a13;
  v86 = v47;
  v87 = v49;
  v88 = 0;
  v50 = *a12;
  v85 = 4LL;
  v83 = 4LL;
  if ( v50 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( v50[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v50 = &pszStart;
    v52 = 2;
  }
  v77 = a11;
  v79 = v50;
  v80 = v52;
  v81 = 0;
  v53 = *a10;
  v78 = 8LL;
  if ( v53 )
  {
    v54 = -1LL;
    do
      ++v54;
    while ( v53[v54] );
    v55 = 2 * v54 + 2;
  }
  else
  {
    v53 = &pszStart;
    v55 = 2;
  }
  v72 = a9;
  v70 = a8;
  v74 = v53;
  v75 = v55;
  v76 = 0;
  v56 = *a7;
  v73 = 8LL;
  v71 = 8LL;
  if ( v56 )
  {
    v57 = -1LL;
    do
      ++v57;
    while ( v56[v57] );
    v36 = 2 * v57 + 2;
  }
  else
  {
    v56 = &pszStart;
  }
  v65 = a6;
  v67 = v56;
  v68 = v36;
  v69 = 0;
  v58 = *a5;
  v66 = 4LL;
  if ( v58 )
  {
    do
      ++v35;
    while ( v58[v35] );
    v59 = v35 + 1;
  }
  else
  {
    v58 = byte_180603A58;
    v59 = 1;
  }
  v62 = v58;
  v63 = v59;
  v64 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)v61);
}
