/*
 * XREFs of sub_1801C535C @ 0x1801C535C
 * Callers:
 *     sub_18008F000 @ 0x18008F000 (sub_18008F000.c)
 *     sub_18008F0C0 @ 0x18008F0C0 (sub_18008F0C0.c)
 *     sub_180090BA0 @ 0x180090BA0 (sub_180090BA0.c)
 *     sub_180094150 @ 0x180094150 (sub_180094150.c)
 *     sub_1800A7370 @ 0x1800A7370 (sub_1800A7370.c)
 *     sub_1800A7900 @ 0x1800A7900 (sub_1800A7900.c)
 *     sub_1800C5AB0 @ 0x1800C5AB0 (sub_1800C5AB0.c)
 *     sub_18010F870 @ 0x18010F870 (sub_18010F870.c)
 *     sub_1801E0280 @ 0x1801E0280 (sub_1801E0280.c)
 *     sub_1801F2610 @ 0x1801F2610 (sub_1801F2610.c)
 *     sub_1801F2EA0 @ 0x1801F2EA0 (sub_1801F2EA0.c)
 *     sub_1803B1250 @ 0x1803B1250 (sub_1803B1250.c)
 *     sub_1803F19A0 @ 0x1803F19A0 (sub_1803F19A0.c)
 *     sub_18041C7A0 @ 0x18041C7A0 (sub_18041C7A0.c)
 *     sub_180584F00 @ 0x180584F00 (sub_180584F00.c)
 *     sub_180589810 @ 0x180589810 (sub_180589810.c)
 *     sub_180589A40 @ 0x180589A40 (sub_180589A40.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801C535C(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        void **a8,
        __int64 a9,
        void **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        void **a14,
        __int64 a15,
        void **a16,
        const WCHAR **a17,
        __int64 a18,
        void **a19,
        const WCHAR **a20,
        __int64 a21,
        __int64 a22,
        void **a23)
{
  __int64 v25; // rdx
  _BYTE *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  int v29; // r10d
  const WCHAR *v30; // r8
  __int64 v31; // rax
  int v32; // r9d
  _BYTE *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  const WCHAR *v36; // r8
  __int64 v37; // rax
  int v38; // r9d
  _BYTE *v39; // r8
  __int64 v40; // rax
  int v41; // eax
  _BYTE *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  const WCHAR *v45; // r8
  __int64 v46; // rax
  _BYTE *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  _BYTE *v50; // r8
  int v51; // edx
  _BYTE v53[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  _BYTE *v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+8Ch] [rbp-74h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  _BYTE *v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+ACh] [rbp-54h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h]
  const WCHAR *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  __int64 v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  _BYTE *v75; // [rsp+E0h] [rbp-20h]
  int v76; // [rsp+E8h] [rbp-18h]
  int v77; // [rsp+ECh] [rbp-14h]
  __int64 v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  _BYTE *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v83; // [rsp+110h] [rbp+10h]
  int v84; // [rsp+118h] [rbp+18h]
  int v85; // [rsp+11Ch] [rbp+1Ch]
  __int64 v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  _BYTE *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v91; // [rsp+140h] [rbp+40h]
  int v92; // [rsp+148h] [rbp+48h]
  int v93; // [rsp+14Ch] [rbp+4Ch]
  __int64 v94; // [rsp+150h] [rbp+50h]
  __int64 v95; // [rsp+158h] [rbp+58h]
  __int64 v96; // [rsp+160h] [rbp+60h]
  __int64 v97; // [rsp+168h] [rbp+68h]
  _BYTE *v98; // [rsp+170h] [rbp+70h]
  int v99; // [rsp+178h] [rbp+78h]
  int v100; // [rsp+17Ch] [rbp+7Ch]

  v25 = -1LL;
  v26 = *a23;
  if ( *a23 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v26 = &unk_180603A08;
    v28 = 1;
  }
  v99 = v28;
  v29 = 2;
  v96 = a22;
  v94 = a21;
  v98 = v26;
  v100 = 0;
  v97 = 4LL;
  v30 = *a20;
  v95 = 4LL;
  if ( v30 )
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
  v91 = v30;
  v92 = v32;
  v93 = 0;
  v33 = *a19;
  if ( *a19 )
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
  v89 = v35;
  v86 = a18;
  v88 = v33;
  v90 = 0;
  v87 = 4LL;
  v36 = *a17;
  if ( *a17 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v36 = &pszStart;
    v38 = 2;
  }
  v83 = v36;
  v84 = v38;
  v85 = 0;
  v39 = *a16;
  if ( *a16 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v41 = v40 + 1;
  }
  else
  {
    v39 = &unk_180603A08;
    v41 = 1;
  }
  v81 = v41;
  v78 = a15;
  v80 = v39;
  v82 = 0;
  v79 = 4LL;
  v42 = *a14;
  if ( *a14 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( v42[v43] );
    v44 = v43 + 1;
  }
  else
  {
    v42 = &unk_180603A08;
    v44 = 1;
  }
  v76 = v44;
  v73 = a13;
  v75 = v42;
  v77 = 0;
  v74 = 4LL;
  v45 = *a12;
  if ( *a12 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( v45[v46] );
    v29 = 2 * v46 + 2;
  }
  else
  {
    v45 = &pszStart;
  }
  v68 = a11;
  v70 = v45;
  v71 = v29;
  v72 = 0;
  v47 = *a10;
  v69 = 4LL;
  if ( v47 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v47 = &unk_180603A08;
    v49 = 1;
  }
  v66 = v49;
  v63 = a9;
  v65 = v47;
  v67 = 0;
  v64 = 4LL;
  v50 = *a8;
  if ( *a8 )
  {
    do
      ++v25;
    while ( v50[v25] );
    v51 = v25 + 1;
  }
  else
  {
    v50 = &unk_180603A08;
    v51 = 1;
  }
  v58 = a7;
  v56 = a6;
  v54 = a5;
  v60 = v50;
  v61 = v51;
  v62 = 0;
  v59 = 4LL;
  v57 = 8LL;
  v55 = 8LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 0x15u, (PEVENT_DATA_DESCRIPTOR)v53);
}
