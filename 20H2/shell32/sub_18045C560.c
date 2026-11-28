/*
 * XREFs of sub_18045C560 @ 0x18045C560
 * Callers:
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800858AC @ 0x1800858AC (sub_1800858AC.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18045AEAC @ 0x18045AEAC (sub_18045AEAC.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_18045C560(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  LPITEMIDLIST v12; // rcx
  __int64 v13; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-88h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h] BYREF
  __int64 v19; // [rsp+98h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v21; // [rsp+A8h] [rbp-60h] BYREF
  char v22; // [rsp+B0h] [rbp-58h]
  _QWORD v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v24; // [rsp+C8h] [rbp-40h]
  _BYTE v25[32]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-18h]
  LPVOID v27; // [rsp+100h] [rbp-8h]
  LPVOID v28; // [rsp+108h] [rbp+0h]
  LPVOID pv; // [rsp+110h] [rbp+8h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    sub_1800863CC((__int64)&v21);
    v22 = 0;
    sub_180058D2C(&v21, 0LL);
    if ( (int)sub_180086AAC(v6, ppidl, (char **)&v21) >= 0 )
    {
      sub_1800858AC((__int64)v23, (__int64)&v21, ppidl);
      v8 = sub_1800487A4(v7, sub_1800C6820);
      v9 = (_DWORD *)v8[1];
      if ( *v9 > 5u && sub_1800483F8(v8[1], 0x400000000000LL) )
      {
        LODWORD(v13) = a4;
        v14 = a3;
        v15 = v26;
        v16 = (__int64)v24;
        v17 = v23[1];
        v18 = v23[0];
        v19 = (__int64)sub_1800BAC84(&v21);
        sub_18045AEAC(
          (__int64)v9,
          (unsigned __int8 *)dword_18061C148,
          v10,
          v11,
          (const WCHAR **)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (const WCHAR **)&v16,
          (__int64)&v15,
          &v14,
          (__int64)&v13);
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v28 )
        CoTaskMemFree(v28);
      if ( v27 )
        CoTaskMemFree(v27);
      sub_1800B14A0((__int64)v25);
      if ( v24 )
        CoTaskMemFree(v24);
    }
    if ( v21 )
      CoTaskMemFree(v21);
  }
  v12 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v12);
}
