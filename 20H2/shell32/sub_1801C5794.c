/*
 * XREFs of sub_1801C5794 @ 0x1801C5794
 * Callers:
 *     sub_1800A7E68 @ 0x1800A7E68 (sub_1800A7E68.c)
 *     sub_1800A84FC @ 0x1800A84FC (sub_1800A84FC.c)
 *     sub_1800C2250 @ 0x1800C2250 (sub_1800C2250.c)
 *     sub_18010F950 @ 0x18010F950 (sub_18010F950.c)
 *     sub_18012B010 @ 0x18012B010 (sub_18012B010.c)
 *     sub_1801C6810 @ 0x1801C6810 (sub_1801C6810.c)
 *     sub_1801CB140 @ 0x1801CB140 (sub_1801CB140.c)
 *     sub_1801DED50 @ 0x1801DED50 (sub_1801DED50.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1801ECCD0 @ 0x1801ECCD0 (sub_1801ECCD0.c)
 *     sub_1801ED020 @ 0x1801ED020 (sub_1801ED020.c)
 *     sub_1801ED370 @ 0x1801ED370 (sub_1801ED370.c)
 *     sub_1801EF6D0 @ 0x1801EF6D0 (sub_1801EF6D0.c)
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

ULONG __fastcall sub_1801C5794(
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
        const WCHAR **a19)
{
  __int64 v21; // rcx
  int v23; // r10d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // r8d
  _BYTE *v27; // r8
  __int64 v28; // rax
  int v29; // eax
  const WCHAR *v30; // r8
  __int64 v31; // rax
  int v32; // r9d
  _BYTE *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  _BYTE *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const WCHAR *v39; // r8
  __int64 v40; // rax
  _BYTE *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  _BYTE *v44; // r8
  int v45; // ecx
  _BYTE v47[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  _BYTE *v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+7Ch] [rbp-84h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  _BYTE *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  const WCHAR *v62; // [rsp+B0h] [rbp-50h]
  int v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+BCh] [rbp-44h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  _BYTE *v67; // [rsp+D0h] [rbp-30h]
  int v68; // [rsp+D8h] [rbp-28h]
  int v69; // [rsp+DCh] [rbp-24h]
  __int64 v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  _BYTE *v72; // [rsp+F0h] [rbp-10h]
  int v73; // [rsp+F8h] [rbp-8h]
  int v74; // [rsp+FCh] [rbp-4h]
  const WCHAR *v75; // [rsp+100h] [rbp+0h]
  int v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+10Ch] [rbp+Ch]
  __int64 v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]
  _BYTE *v80; // [rsp+120h] [rbp+20h]
  int v81; // [rsp+128h] [rbp+28h]
  int v82; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]

  v21 = -1LL;
  v23 = 2;
  v24 = *a19;
  if ( *a19 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v84 = v26;
  v83 = v24;
  v85 = 0;
  v27 = *a18;
  if ( *a18 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v27 = &unk_180603A08;
    v29 = 1;
  }
  v81 = v29;
  v78 = a17;
  v80 = v27;
  v82 = 0;
  v79 = 4LL;
  v30 = *a16;
  if ( *a16 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pszStart;
    v32 = 2;
  }
  v75 = v30;
  v76 = v32;
  v77 = 0;
  v33 = *a15;
  if ( *a15 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &unk_180603A08;
    v35 = 1;
  }
  v73 = v35;
  v70 = a14;
  v72 = v33;
  v74 = 0;
  v71 = 4LL;
  v36 = *a13;
  if ( *a13 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = v37 + 1;
  }
  else
  {
    v36 = &unk_180603A08;
    v38 = 1;
  }
  v68 = v38;
  v65 = a12;
  v67 = v36;
  v69 = 0;
  v66 = 4LL;
  v39 = *a11;
  if ( *a11 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v23 = 2 * v40 + 2;
  }
  else
  {
    v39 = &pszStart;
  }
  v60 = a10;
  v62 = v39;
  v63 = v23;
  v64 = 0;
  v41 = *a9;
  v61 = 4LL;
  if ( v41 )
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
  v58 = v43;
  v55 = a8;
  v57 = v41;
  v59 = 0;
  v56 = 4LL;
  v44 = *a7;
  if ( *a7 )
  {
    do
      ++v21;
    while ( v44[v21] );
    v45 = v21 + 1;
  }
  else
  {
    v44 = &unk_180603A08;
    v45 = 1;
  }
  v50 = a6;
  v48 = a5;
  v52 = v44;
  v53 = v45;
  v54 = 0;
  v51 = 4LL;
  v49 = 8LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)v47);
}
