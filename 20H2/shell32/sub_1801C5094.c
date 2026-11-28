/*
 * XREFs of sub_1801C5094 @ 0x1801C5094
 * Callers:
 *     sub_18002DCD0 @ 0x18002DCD0 (sub_18002DCD0.c)
 *     sub_18002DD60 @ 0x18002DD60 (sub_18002DD60.c)
 *     sub_180047240 @ 0x180047240 (sub_180047240.c)
 *     sub_180084350 @ 0x180084350 (sub_180084350.c)
 *     sub_1800B4D20 @ 0x1800B4D20 (sub_1800B4D20.c)
 *     sub_1800C8D50 @ 0x1800C8D50 (sub_1800C8D50.c)
 *     sub_1801248C0 @ 0x1801248C0 (sub_1801248C0.c)
 *     sub_18012B7C0 @ 0x18012B7C0 (sub_18012B7C0.c)
 *     sub_1801C73F0 @ 0x1801C73F0 (sub_1801C73F0.c)
 *     sub_1801C7610 @ 0x1801C7610 (sub_1801C7610.c)
 *     sub_1801CC6D0 @ 0x1801CC6D0 (sub_1801CC6D0.c)
 *     sub_1801F2840 @ 0x1801F2840 (sub_1801F2840.c)
 *     sub_1801F2A60 @ 0x1801F2A60 (sub_1801F2A60.c)
 *     sub_1801F2C80 @ 0x1801F2C80 (sub_1801F2C80.c)
 *     sub_180221430 @ 0x180221430 (sub_180221430.c)
 *     sub_180236F40 @ 0x180236F40 (sub_180236F40.c)
 *     sub_180237160 @ 0x180237160 (sub_180237160.c)
 *     sub_180251840 @ 0x180251840 (sub_180251840.c)
 *     sub_180259FF0 @ 0x180259FF0 (sub_180259FF0.c)
 *     sub_1802615B0 @ 0x1802615B0 (sub_1802615B0.c)
 *     sub_18026BE70 @ 0x18026BE70 (sub_18026BE70.c)
 *     sub_18026C090 @ 0x18026C090 (sub_18026C090.c)
 *     sub_18026C2B0 @ 0x18026C2B0 (sub_18026C2B0.c)
 *     sub_180285E30 @ 0x180285E30 (sub_180285E30.c)
 *     sub_18028FCA0 @ 0x18028FCA0 (sub_18028FCA0.c)
 *     sub_18028FEC0 @ 0x18028FEC0 (sub_18028FEC0.c)
 *     sub_1802F5D80 @ 0x1802F5D80 (sub_1802F5D80.c)
 *     sub_1802F5FA0 @ 0x1802F5FA0 (sub_1802F5FA0.c)
 *     sub_180327A40 @ 0x180327A40 (sub_180327A40.c)
 *     sub_180327C60 @ 0x180327C60 (sub_180327C60.c)
 *     sub_180359D30 @ 0x180359D30 (sub_180359D30.c)
 *     sub_18039B680 @ 0x18039B680 (sub_18039B680.c)
 *     sub_1803B1480 @ 0x1803B1480 (sub_1803B1480.c)
 *     sub_180401840 @ 0x180401840 (sub_180401840.c)
 *     sub_180401A60 @ 0x180401A60 (sub_180401A60.c)
 *     sub_180401C80 @ 0x180401C80 (sub_180401C80.c)
 *     sub_180401EA0 @ 0x180401EA0 (sub_180401EA0.c)
 *     sub_18041C9D0 @ 0x18041C9D0 (sub_18041C9D0.c)
 *     sub_180427BB0 @ 0x180427BB0 (sub_180427BB0.c)
 *     sub_18042EDD0 @ 0x18042EDD0 (sub_18042EDD0.c)
 *     sub_18042EFF0 @ 0x18042EFF0 (sub_18042EFF0.c)
 *     sub_180445860 @ 0x180445860 (sub_180445860.c)
 *     sub_18045E8C0 @ 0x18045E8C0 (sub_18045E8C0.c)
 *     sub_18045EAE0 @ 0x18045EAE0 (sub_18045EAE0.c)
 *     sub_1804784E0 @ 0x1804784E0 (sub_1804784E0.c)
 *     sub_180478710 @ 0x180478710 (sub_180478710.c)
 *     sub_1804B88F0 @ 0x1804B88F0 (sub_1804B88F0.c)
 *     sub_1804BE150 @ 0x1804BE150 (sub_1804BE150.c)
 *     sub_1804C6DF0 @ 0x1804C6DF0 (sub_1804C6DF0.c)
 *     sub_1804C7010 @ 0x1804C7010 (sub_1804C7010.c)
 *     sub_1804F17F0 @ 0x1804F17F0 (sub_1804F17F0.c)
 *     sub_1804F8160 @ 0x1804F8160 (sub_1804F8160.c)
 *     sub_18057BB90 @ 0x18057BB90 (sub_18057BB90.c)
 *     sub_1805895F0 @ 0x1805895F0 (sub_1805895F0.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801C5094(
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
        const WCHAR **a20)
{
  __int64 v22; // rcx
  int v24; // r10d
  const WCHAR *v25; // rdx
  __int64 v26; // rax
  int v27; // r8d
  _BYTE *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  const WCHAR *v31; // r8
  __int64 v32; // rax
  int v33; // r9d
  _BYTE *v34; // r8
  __int64 v35; // rax
  int v36; // eax
  _BYTE *v37; // r8
  __int64 v38; // rax
  int v39; // eax
  const WCHAR *v40; // r8
  __int64 v41; // rax
  _BYTE *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  _BYTE *v45; // r8
  int v46; // ecx
  _BYTE v48[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  __int64 v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  __int64 v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  _BYTE *v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+8Ch] [rbp-74h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  _BYTE *v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  const WCHAR *v65; // [rsp+C0h] [rbp-40h]
  int v66; // [rsp+C8h] [rbp-38h]
  int v67; // [rsp+CCh] [rbp-34h]
  __int64 v68; // [rsp+D0h] [rbp-30h]
  __int64 v69; // [rsp+D8h] [rbp-28h]
  _BYTE *v70; // [rsp+E0h] [rbp-20h]
  int v71; // [rsp+E8h] [rbp-18h]
  int v72; // [rsp+ECh] [rbp-14h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  _BYTE *v75; // [rsp+100h] [rbp+0h]
  int v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v78; // [rsp+110h] [rbp+10h]
  int v79; // [rsp+118h] [rbp+18h]
  int v80; // [rsp+11Ch] [rbp+1Ch]
  __int64 v81; // [rsp+120h] [rbp+20h]
  __int64 v82; // [rsp+128h] [rbp+28h]
  _BYTE *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v86; // [rsp+140h] [rbp+40h]
  int v87; // [rsp+148h] [rbp+48h]
  int v88; // [rsp+14Ch] [rbp+4Ch]

  v22 = -1LL;
  v24 = 2;
  v25 = *a20;
  if ( *a20 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v25 = &pszStart;
    v27 = 2;
  }
  v87 = v27;
  v86 = v25;
  v88 = 0;
  v28 = *a19;
  if ( *a19 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v28 = &unk_180603A08;
    v30 = 1;
  }
  v84 = v30;
  v81 = a18;
  v83 = v28;
  v85 = 0;
  v82 = 4LL;
  v31 = *a17;
  if ( *a17 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &pszStart;
    v33 = 2;
  }
  v78 = v31;
  v79 = v33;
  v80 = 0;
  v34 = *a16;
  if ( *a16 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v34 = &unk_180603A08;
    v36 = 1;
  }
  v76 = v36;
  v73 = a15;
  v75 = v34;
  v77 = 0;
  v74 = 4LL;
  v37 = *a14;
  if ( *a14 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = v38 + 1;
  }
  else
  {
    v37 = &unk_180603A08;
    v39 = 1;
  }
  v71 = v39;
  v68 = a13;
  v70 = v37;
  v72 = 0;
  v69 = 4LL;
  v40 = *a12;
  if ( *a12 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v24 = 2 * v41 + 2;
  }
  else
  {
    v40 = &pszStart;
  }
  v63 = a11;
  v65 = v40;
  v66 = v24;
  v67 = 0;
  v42 = *a10;
  v64 = 4LL;
  if ( v42 )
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
  v61 = v44;
  v58 = a9;
  v60 = v42;
  v62 = 0;
  v59 = 4LL;
  v45 = *a8;
  if ( *a8 )
  {
    do
      ++v22;
    while ( v45[v22] );
    v46 = v22 + 1;
  }
  else
  {
    v45 = &unk_180603A08;
    v46 = 1;
  }
  v53 = a7;
  v51 = a6;
  v49 = a5;
  v55 = v45;
  v56 = v46;
  v57 = 0;
  v54 = 4LL;
  v52 = 8LL;
  v50 = 8LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 0x12u, (PEVENT_DATA_DESCRIPTOR)v48);
}
