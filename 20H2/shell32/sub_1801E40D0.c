/*
 * XREFs of sub_1801E40D0 @ 0x1801E40D0
 * Callers:
 *     sub_1801E2270 @ 0x1801E2270 (sub_1801E2270.c)
 *     sub_1801E4884 @ 0x1801E4884 (sub_1801E4884.c)
 *     sub_1801E495C @ 0x1801E495C (sub_1801E495C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086BD4 @ 0x180086BD4 (sub_180086BD4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 *     sub_18010F000 @ 0x18010F000 (sub_18010F000.c)
 *     sub_18010F0C0 @ 0x18010F0C0 (sub_18010F0C0.c)
 *     sub_18010F73C @ 0x18010F73C (sub_18010F73C.c)
 *     sub_18010F7AC @ 0x18010F7AC (sub_18010F7AC.c)
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 *     sub_18010F8DC @ 0x18010F8DC (sub_18010F8DC.c)
 *     sub_18010FAC4 @ 0x18010FAC4 (sub_18010FAC4.c)
 *     sub_18010FE04 @ 0x18010FE04 (sub_18010FE04.c)
 *     sub_18010FF0C @ 0x18010FF0C (sub_18010FF0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2A34 @ 0x1801E2A34 (sub_1801E2A34.c)
 *     sub_1801E74C8 @ 0x1801E74C8 (sub_1801E74C8.c)
 *     sub_1801E86C4 @ 0x1801E86C4 (sub_1801E86C4.c)
 *     sub_1801E9F40 @ 0x1801E9F40 (sub_1801E9F40.c)
 *     sub_1801EB6D8 @ 0x1801EB6D8 (sub_1801EB6D8.c)
 *     sub_1801F1FA0 @ 0x1801F1FA0 (sub_1801F1FA0.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_1801E40D0(__int64 a1, int a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  _DWORD *v7; // rsi
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // r13d
  unsigned int v11; // r15d
  unsigned int v12; // edi
  void (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rbx
  void *v14; // rdi
  __int64 v15; // r8
  void *v16; // rbx
  int (__fastcall *v17)(void *, const IID *, LPVOID *); // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  void **v21; // rbx
  __int64 v22; // rcx
  __int64 *v23; // rax
  _DWORD *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // [rsp+110h] [rbp-80h]
  _BYTE v32[15]; // [rsp+111h] [rbp-7Fh] BYREF
  int v33; // [rsp+120h] [rbp-70h] BYREF
  int v34; // [rsp+124h] [rbp-6Ch] BYREF
  int v35; // [rsp+128h] [rbp-68h] BYREF
  int v36; // [rsp+12Ch] [rbp-64h] BYREF
  int v37; // [rsp+130h] [rbp-60h] BYREF
  __int64 v38; // [rsp+138h] [rbp-58h] BYREF
  __int64 v39; // [rsp+140h] [rbp-50h] BYREF
  __int64 v40; // [rsp+148h] [rbp-48h] BYREF
  __int64 v41; // [rsp+150h] [rbp-40h] BYREF
  __int64 v42; // [rsp+158h] [rbp-38h] BYREF
  __int64 v43; // [rsp+160h] [rbp-30h] BYREF
  __int64 v44; // [rsp+168h] [rbp-28h] BYREF
  __int64 v45; // [rsp+170h] [rbp-20h] BYREF
  __int64 v46; // [rsp+178h] [rbp-18h] BYREF
  __int64 v47; // [rsp+180h] [rbp-10h] BYREF
  __int64 v48; // [rsp+188h] [rbp-8h] BYREF
  __int64 v49; // [rsp+190h] [rbp+0h] BYREF
  __int64 v50; // [rsp+198h] [rbp+8h] BYREF
  __int64 v51; // [rsp+1A0h] [rbp+10h] BYREF
  __int64 v52; // [rsp+1A8h] [rbp+18h] BYREF
  __int64 v53; // [rsp+1B0h] [rbp+20h] BYREF
  __int64 v54; // [rsp+1B8h] [rbp+28h] BYREF
  __int64 v55; // [rsp+1C0h] [rbp+30h] BYREF
  __int64 v56[2]; // [rsp+1C8h] [rbp+38h] BYREF
  char v57; // [rsp+1D8h] [rbp+48h]
  _BYTE v58[16]; // [rsp+1E0h] [rbp+50h] BYREF
  _BYTE v59[16]; // [rsp+1F0h] [rbp+60h] BYREF
  _BYTE v60[16]; // [rsp+200h] [rbp+70h] BYREF
  _BYTE v61[16]; // [rsp+210h] [rbp+80h] BYREF
  LPVOID pv; // [rsp+220h] [rbp+90h] BYREF
  void *ppvOut; // [rsp+228h] [rbp+98h] BYREF
  __int64 v64; // [rsp+230h] [rbp+A0h] BYREF
  void *v65; // [rsp+238h] [rbp+A8h] BYREF
  LPVOID v66; // [rsp+240h] [rbp+B0h] BYREF
  char v67; // [rsp+248h] [rbp+B8h]
  LPVOID v68; // [rsp+250h] [rbp+C0h] BYREF
  char v69; // [rsp+258h] [rbp+C8h]
  GUID v70; // [rsp+260h] [rbp+D0h] BYREF
  void *v71[2]; // [rsp+270h] [rbp+E0h] BYREF
  LPVOID v72; // [rsp+280h] [rbp+F0h]
  __int64 v73[3]; // [rsp+288h] [rbp+F8h] BYREF
  int v74; // [rsp+2A0h] [rbp+110h]
  __int64 v75; // [rsp+2A8h] [rbp+118h]
  unsigned __int8 v76; // [rsp+2B0h] [rbp+120h]
  LPVOID v77; // [rsp+2B8h] [rbp+128h]
  LPVOID v78; // [rsp+2C0h] [rbp+130h]
  LPVOID v79; // [rsp+2C8h] [rbp+138h]
  void *v80[2]; // [rsp+2E0h] [rbp+150h] BYREF
  LPVOID v81; // [rsp+2F0h] [rbp+160h]
  __int64 v82[3]; // [rsp+2F8h] [rbp+168h] BYREF
  int v83; // [rsp+310h] [rbp+180h]
  __int64 v84; // [rsp+318h] [rbp+188h]
  unsigned __int8 v85; // [rsp+320h] [rbp+190h]
  LPVOID v86; // [rsp+328h] [rbp+198h]
  LPVOID v87; // [rsp+330h] [rbp+1A0h]
  LPVOID v88; // [rsp+338h] [rbp+1A8h]
  _QWORD v89[40]; // [rsp+350h] [rbp+1C0h] BYREF

  *(_DWORD *)&v32[7] = a2;
  v7 = (_DWORD *)a5;
  v38 = a5;
  result = sub_1801EB6D8(a1);
  if ( (_BYTE)result )
  {
    sub_18010FAC4((__int64)v89, (__int64)"ActionSourcePerf");
    v89[0] = off_1805B2A70;
    sub_1801F1FA0(v89);
    v56[1] = (__int64)v89;
    v57 = 1;
    sub_1800863CC((__int64)&v66);
    v10 = 0;
    *(_DWORD *)&v32[3] = 0;
    v31 = 0;
    v11 = -2147319808;
    if ( a4 )
    {
      v12 = -2147319808;
      if ( sub_180086BD4(v9, a4) )
        v12 = -2147172352;
      v13 = *(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a4 + 40LL);
      v67 = 0;
      sub_180058D2C(&v66, 0LL);
      v13(a4, v12, &v66);
      sub_1801E86C4(a4, &v32[3]);
      v31 = sub_180065280(a4);
      v10 = *(_DWORD *)&v32[3];
    }
    sub_1800863CC((__int64)&v68);
    v70 = 0LL;
    v14 = 0LL;
    v65 = 0LL;
    v15 = 0LL;
    v64 = 0LL;
    if ( a3 )
    {
      ppvOut = 0LL;
      sub_18001D3AC((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(a3, &IID_IShellBrowser, &stru_1805F5240, &ppvOut) >= 0 )
      {
        pv = 0LL;
        v16 = ppvOut;
        v17 = *(int (__fastcall **)(void *, const IID *, LPVOID *))(*(_QWORD *)ppvOut + 32LL);
        sub_18001DEC0((__int64 *)&pv);
        if ( v17(v16, &stru_1805F46A0, &pv) >= 0 && sub_180086BD4(v18, (__int64)pv) )
          v11 = -2147172352;
        sub_18001DEC0((__int64 *)&pv);
        v7 = (_DWORD *)v38;
      }
      sub_18001DEC0(&v64);
      v69 = 0;
      sub_180058D2C(&v68, 0LL);
      sub_18010FF0C(v19, a3, v11, &v68, &v64);
      sub_18010FE04(v20, a3, &v70);
      v21 = (void **)sub_18010F000(&pv, a3);
      if ( &v65 != v21 )
      {
        sub_18010F0C0(&v65, *v21);
        *v21 = 0LL;
        v14 = v65;
      }
      if ( pv )
        CoTaskMemFree(pv);
      sub_18001D3AC((__int64 *)&ppvOut);
      v15 = v64;
    }
    sub_18010F73C(v80, (__int64)&v68, v15);
    sub_18010F73C(v71, (__int64)&v66, a4);
    v23 = sub_1800487A4(v22, sub_1800C6820);
    v24 = (_DWORD *)v23[1];
    if ( *v24 > 5u && sub_1800483F8(v23[1], 0x400000000000LL) )
    {
      v26 = *(int *)(sub_1801E9F40(v25, v59) + 12);
      v43 = v26;
      v27 = *(int *)(sub_1801E9F40(v26, v58) + 8);
      v44 = v27;
      v28 = *(int *)(sub_1801E9F40(v27, v60) + 4);
      v45 = v28;
      v46 = *(int *)sub_1801E9F40(v28, v61);
      sub_1801E74C8(v7);
      *(_DWORD *)&v32[3] = v7[44];
      sub_1801E74C8(v7);
      v33 = v7[43];
      sub_1801E74C8(v7);
      v47 = (__int64)(v7 + 3);
      sub_1801E74C8(v7);
      v34 = v7[2];
      v48 = (__int64)&v70;
      v32[0] = v31;
      v35 = v10;
      v36 = v76;
      v37 = v74;
      v49 = v73[0];
      v50 = v75;
      v51 = (__int64)v72;
      v52 = (__int64)v71[1];
      v53 = (__int64)v71[0];
      v54 = (__int64)sub_1800BAC84(&v66);
      LODWORD(v38) = v85;
      LODWORD(ppvOut) = v83;
      v55 = v82[0];
      v56[0] = v84;
      v39 = (__int64)v81;
      v40 = (__int64)v80[1];
      v41 = (__int64)v80[0];
      v42 = (__int64)sub_1800BAC84(&v68);
      LODWORD(pv) = *(_DWORD *)&v32[7];
      *(_QWORD *)&v32[7] = v14;
      sub_1801E2A34(
        (__int64)v24,
        (unsigned __int8 *)dword_180614853,
        v29,
        v30,
        (void **)&v32[7],
        (__int64)&pv,
        (const WCHAR **)&v42,
        (__int64)&v41,
        (__int64)&v40,
        (const WCHAR **)&v39,
        (__int64)v56,
        (const WCHAR **)&v55,
        (__int64)&ppvOut,
        (__int64)&v38,
        (const WCHAR **)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (const WCHAR **)&v51,
        (__int64)&v50,
        (const WCHAR **)&v49,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)v32,
        &v48,
        (__int64)&v34,
        (const WCHAR **)&v47,
        (__int64)&v33,
        (__int64)&v32[3],
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43);
    }
    if ( v79 )
      CoTaskMemFree(v79);
    if ( v78 )
      CoTaskMemFree(v78);
    if ( v77 )
      CoTaskMemFree(v77);
    sub_1800B14A0((__int64)v73);
    if ( v72 )
      CoTaskMemFree(v72);
    if ( v88 )
      CoTaskMemFree(v88);
    if ( v87 )
      CoTaskMemFree(v87);
    if ( v86 )
      CoTaskMemFree(v86);
    sub_1800B14A0((__int64)v82);
    if ( v81 )
      CoTaskMemFree(v81);
    sub_18001DEC0(&v64);
    if ( v14 )
      CoTaskMemFree(v14);
    if ( v68 )
      CoTaskMemFree(v68);
    if ( v66 )
      CoTaskMemFree(v66);
    sub_18010F8DC((__int64)v89);
    v89[0] = off_1805B2A70;
    sub_18010F828((__int64)v89);
    return sub_18010F7AC((__int64)v89);
  }
  return result;
}
