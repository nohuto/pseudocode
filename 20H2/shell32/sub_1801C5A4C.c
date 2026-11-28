/*
 * XREFs of sub_1801C5A4C @ 0x1801C5A4C
 * Callers:
 *     sub_18012B010 @ 0x18012B010 (sub_18012B010.c)
 *     sub_1801C6810 @ 0x1801C6810 (sub_1801C6810.c)
 *     sub_1801C6CC0 @ 0x1801C6CC0 (sub_1801C6CC0.c)
 *     sub_1801CB140 @ 0x1801CB140 (sub_1801CB140.c)
 *     sub_1801DED50 @ 0x1801DED50 (sub_1801DED50.c)
 *     sub_1801DF0A0 @ 0x1801DF0A0 (sub_1801DF0A0.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1801ECCD0 @ 0x1801ECCD0 (sub_1801ECCD0.c)
 *     sub_1801ED020 @ 0x1801ED020 (sub_1801ED020.c)
 *     sub_1801ED370 @ 0x1801ED370 (sub_1801ED370.c)
 *     sub_180220500 @ 0x180220500 (sub_180220500.c)
 *     sub_180259AC0 @ 0x180259AC0 (sub_180259AC0.c)
 *     sub_1802601D0 @ 0x1802601D0 (sub_1802601D0.c)
 *     sub_18026ACA0 @ 0x18026ACA0 (sub_18026ACA0.c)
 *     sub_18026AFF0 @ 0x18026AFF0 (sub_18026AFF0.c)
 *     sub_18026D640 @ 0x18026D640 (sub_18026D640.c)
 *     sub_1802851E0 @ 0x1802851E0 (sub_1802851E0.c)
 *     sub_18028EE10 @ 0x18028EE10 (sub_18028EE10.c)
 *     sub_18028F150 @ 0x18028F150 (sub_18028F150.c)
 *     sub_180327350 @ 0x180327350 (sub_180327350.c)
 *     sub_180358770 @ 0x180358770 (sub_180358770.c)
 *     sub_18039AED0 @ 0x18039AED0 (sub_18039AED0.c)
 *     sub_180400A40 @ 0x180400A40 (sub_180400A40.c)
 *     sub_18042D280 @ 0x18042D280 (sub_18042D280.c)
 *     sub_180476790 @ 0x180476790 (sub_180476790.c)
 *     sub_1804F0E10 @ 0x1804F0E10 (sub_1804F0E10.c)
 *     sub_18057B010 @ 0x18057B010 (sub_18057B010.c)
 *     sub_180580E20 @ 0x180580E20 (sub_180580E20.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801C5A4C(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void **a7,
        __int64 a8,
        void **a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        void **a13,
        __int64 a14,
        void **a15,
        const WCHAR **a16,
        __int64 a17,
        void **a18,
        const WCHAR **a19,
        __int64 a20,
        __int64 a21,
        void **a22)
{
  __int64 v24; // r8
  _BYTE *v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  int v28; // r10d
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  _BYTE *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // r9d
  _BYTE *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  _BYTE *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  _BYTE *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  _BYTE *v49; // rdx
  int v50; // r8d
  _BYTE v52[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int64 v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  _BYTE *v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  _BYTE *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  const WCHAR *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  __int64 v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  _BYTE *v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D8h] [rbp-28h]
  int v74; // [rsp+DCh] [rbp-24h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  _BYTE *v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  const WCHAR *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  __int64 v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  _BYTE *v85; // [rsp+120h] [rbp+20h]
  int v86; // [rsp+128h] [rbp+28h]
  int v87; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  __int64 v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  __int64 v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  _BYTE *v95; // [rsp+160h] [rbp+60h]
  int v96; // [rsp+168h] [rbp+68h]
  int v97; // [rsp+16Ch] [rbp+6Ch]

  v24 = -1LL;
  v25 = *a22;
  if ( *a22 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v25 = &unk_180603A08;
    v27 = 1;
  }
  v96 = v27;
  v28 = 2;
  v93 = a21;
  v91 = a20;
  v95 = v25;
  v97 = 0;
  v94 = 4LL;
  v29 = *a19;
  v92 = 4LL;
  if ( v29 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v88 = v29;
  v89 = v31;
  v90 = 0;
  v32 = *a18;
  if ( *a18 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = &unk_180603A08;
    v34 = 1;
  }
  v86 = v34;
  v83 = a17;
  v85 = v32;
  v87 = 0;
  v84 = 4LL;
  v35 = *a16;
  if ( *a16 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
    v37 = 2;
  }
  v80 = v35;
  v81 = v37;
  v82 = 0;
  v38 = *a15;
  if ( *a15 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = &unk_180603A08;
    v40 = 1;
  }
  v78 = v40;
  v75 = a14;
  v77 = v38;
  v79 = 0;
  v76 = 4LL;
  v41 = *a13;
  if ( *a13 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &unk_180603A08;
    v43 = 1;
  }
  v73 = v43;
  v70 = a12;
  v72 = v41;
  v74 = 0;
  v71 = 4LL;
  v44 = *a11;
  if ( *a11 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v28 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pszStart;
  }
  v65 = a10;
  v67 = v44;
  v68 = v28;
  v69 = 0;
  v46 = *a9;
  v66 = 4LL;
  if ( v46 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = v47 + 1;
  }
  else
  {
    v46 = &unk_180603A08;
    v48 = 1;
  }
  v63 = v48;
  v60 = a8;
  v62 = v46;
  v64 = 0;
  v61 = 4LL;
  v49 = *a7;
  if ( *a7 )
  {
    do
      ++v24;
    while ( v49[v24] );
    v50 = v24 + 1;
  }
  else
  {
    v49 = &unk_180603A08;
    v50 = 1;
  }
  v55 = a6;
  v53 = a5;
  v57 = v49;
  v58 = v50;
  v59 = 0;
  v56 = 4LL;
  v54 = 8LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)v52);
}
