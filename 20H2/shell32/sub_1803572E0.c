/*
 * XREFs of sub_1803572E0 @ 0x1803572E0
 * Callers:
 *     sub_180092038 @ 0x180092038 (sub_180092038.c)
 *     sub_180359ADC @ 0x180359ADC (sub_180359ADC.c)
 *     sub_18039B438 @ 0x18039B438 (sub_18039B438.c)
 *     sub_18045E678 @ 0x18045E678 (sub_18045E678.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803572E0(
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
        __int64 a21)
{
  __int64 v23; // rcx
  int v25; // r10d
  const WCHAR *v26; // rdx
  __int64 v27; // rax
  int v28; // r8d
  _BYTE *v29; // r8
  __int64 v30; // rax
  int v31; // eax
  const WCHAR *v32; // r8
  __int64 v33; // rax
  int v34; // r9d
  _BYTE *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  _BYTE *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const WCHAR *v41; // r8
  __int64 v42; // rax
  _BYTE *v43; // r8
  __int64 v44; // rax
  int v45; // eax
  _BYTE *v46; // r8
  int v47; // ecx
  _BYTE v49[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  __int64 v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  __int64 v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  _BYTE *v56; // [rsp+80h] [rbp-80h]
  int v57; // [rsp+88h] [rbp-78h]
  int v58; // [rsp+8Ch] [rbp-74h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h]
  _BYTE *v61; // [rsp+A0h] [rbp-60h]
  int v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+ACh] [rbp-54h]
  __int64 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B8h] [rbp-48h]
  const WCHAR *v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C8h] [rbp-38h]
  int v68; // [rsp+CCh] [rbp-34h]
  __int64 v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  _BYTE *v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h]
  int v73; // [rsp+ECh] [rbp-14h]
  __int64 v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  _BYTE *v76; // [rsp+100h] [rbp+0h]
  int v77; // [rsp+108h] [rbp+8h]
  int v78; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v79; // [rsp+110h] [rbp+10h]
  int v80; // [rsp+118h] [rbp+18h]
  int v81; // [rsp+11Ch] [rbp+1Ch]
  __int64 v82; // [rsp+120h] [rbp+20h]
  __int64 v83; // [rsp+128h] [rbp+28h]
  _BYTE *v84; // [rsp+130h] [rbp+30h]
  int v85; // [rsp+138h] [rbp+38h]
  int v86; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v87; // [rsp+140h] [rbp+40h]
  int v88; // [rsp+148h] [rbp+48h]
  int v89; // [rsp+14Ch] [rbp+4Ch]
  __int64 v90; // [rsp+150h] [rbp+50h]
  __int64 v91; // [rsp+158h] [rbp+58h]

  v90 = a21;
  v23 = -1LL;
  v91 = 4LL;
  v25 = 2;
  v26 = *a20;
  if ( *a20 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v26 = &pszStart;
    v28 = 2;
  }
  v88 = v28;
  v87 = v26;
  v89 = 0;
  v29 = *a19;
  if ( *a19 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v29 = &unk_180603A08;
    v31 = 1;
  }
  v85 = v31;
  v82 = a18;
  v84 = v29;
  v86 = 0;
  v83 = 4LL;
  v32 = *a17;
  if ( *a17 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &pszStart;
    v34 = 2;
  }
  v79 = v32;
  v80 = v34;
  v81 = 0;
  v35 = *a16;
  if ( *a16 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = v36 + 1;
  }
  else
  {
    v35 = &unk_180603A08;
    v37 = 1;
  }
  v77 = v37;
  v74 = a15;
  v76 = v35;
  v78 = 0;
  v75 = 4LL;
  v38 = *a14;
  if ( *a14 )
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
  v72 = v40;
  v69 = a13;
  v71 = v38;
  v73 = 0;
  v70 = 4LL;
  v41 = *a12;
  if ( *a12 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v25 = 2 * v42 + 2;
  }
  else
  {
    v41 = &pszStart;
  }
  v64 = a11;
  v66 = v41;
  v67 = v25;
  v68 = 0;
  v43 = *a10;
  v65 = 4LL;
  if ( v43 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = v44 + 1;
  }
  else
  {
    v43 = &unk_180603A08;
    v45 = 1;
  }
  v62 = v45;
  v59 = a9;
  v61 = v43;
  v63 = 0;
  v60 = 4LL;
  v46 = *a8;
  if ( *a8 )
  {
    do
      ++v23;
    while ( v46[v23] );
    v47 = v23 + 1;
  }
  else
  {
    v46 = &unk_180603A08;
    v47 = 1;
  }
  v54 = a7;
  v52 = a6;
  v50 = a5;
  v56 = v46;
  v57 = v47;
  v58 = 0;
  v55 = 4LL;
  v53 = 8LL;
  v51 = 8LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v49);
}
