/*
 * XREFs of sub_1800847FC @ 0x1800847FC
 * Callers:
 *     sub_1800846E4 @ 0x1800846E4 (sub_1800846E4.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800858AC @ 0x1800858AC (sub_1800858AC.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_180087240 @ 0x180087240 (sub_180087240.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1800847FC(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7, int a8, int a9)
{
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  _DWORD *v15; // rbx
  int v16; // [rsp+98h] [rbp-80h] BYREF
  int v17; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v18; // [rsp+A0h] [rbp-78h] BYREF
  int v19; // [rsp+A4h] [rbp-74h] BYREF
  int v20; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-30h] BYREF
  LPVOID v29; // [rsp+F0h] [rbp-28h] BYREF
  char v30; // [rsp+F8h] [rbp-20h]
  _QWORD v31[2]; // [rsp+108h] [rbp-10h] BYREF
  LPVOID v32; // [rsp+118h] [rbp+0h]
  _BYTE v33[32]; // [rsp+120h] [rbp+8h] BYREF
  __int64 v34; // [rsp+140h] [rbp+28h]
  LPVOID v35; // [rsp+150h] [rbp+38h]
  LPVOID v36; // [rsp+158h] [rbp+40h]
  LPVOID pv; // [rsp+160h] [rbp+48h]

  sub_1800863CC(&v29);
  v30 = 0;
  sub_180058D2C(&v29, 0LL);
  if ( (int)sub_180086AAC(v12, a2, &v29) >= 0 )
  {
    sub_1800858AC(v31, &v29, a2);
    v14 = sub_1800487A4(v13, sub_1800C6820);
    v15 = (_DWORD *)v14[1];
    if ( *v15 > 5u && sub_1800483F8(v14[1], 0x400000000000LL) )
    {
      v21 = 0x1000000LL;
      v16 = a9;
      v17 = a8;
      v22 = a7;
      v18 = a6;
      v23 = a5;
      v19 = a4;
      v20 = a3;
      v24 = v34;
      v25 = (__int64)v32;
      v26 = v31[1];
      v27 = v31[0];
      v28 = sub_1800BAC84(&v29);
      sub_180087240(
        (int)v15,
        (int)&dword_180614AA2,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v23,
        (__int64)&v18,
        (__int64)&v22,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v21);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v36 )
      CoTaskMemFree(v36);
    if ( v35 )
      CoTaskMemFree(v35);
    sub_1800B14A0(v33);
    if ( v32 )
      CoTaskMemFree(v32);
  }
  if ( v29 )
    CoTaskMemFree(v29);
}
