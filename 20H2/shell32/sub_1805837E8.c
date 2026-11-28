/*
 * XREFs of sub_1805837E8 @ 0x1805837E8
 * Callers:
 *     sub_18058394C @ 0x18058394C (sub_18058394C.c)
 * Callees:
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180582E70 @ 0x180582E70 (sub_180582E70.c)
 */

int __fastcall sub_1805837E8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, int a7, unsigned int a8)
{
  __int64 *v12; // rax
  _DWORD *v13; // r9
  __int64 v14; // r8
  int v16; // [rsp+70h] [rbp-59h] BYREF
  int v17; // [rsp+74h] [rbp-55h] BYREF
  int v18; // [rsp+78h] [rbp-51h] BYREF
  int v19; // [rsp+7Ch] [rbp-4Dh] BYREF
  int v20; // [rsp+80h] [rbp-49h] BYREF
  __int64 v21; // [rsp+88h] [rbp-41h] BYREF
  int v22; // [rsp+90h] [rbp-39h]
  __int64 v23; // [rsp+98h] [rbp-31h] BYREF
  int v24; // [rsp+A0h] [rbp-29h]
  __int64 v25; // [rsp+A8h] [rbp-21h] BYREF
  int v26; // [rsp+B0h] [rbp-19h]
  __int64 v27; // [rsp+B8h] [rbp-11h] BYREF
  int v28; // [rsp+C0h] [rbp-9h]
  __int64 v29; // [rsp+C8h] [rbp-1h] BYREF
  int v30; // [rsp+D0h] [rbp+7h]
  unsigned __int16 v31; // [rsp+D8h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+E0h] [rbp+17h] BYREF

  v32 = a5;
  v31 = a4;
  v12 = sub_180084618(a1, (void (*)(void))sub_1801E2200);
  v13 = (_DWORD *)v12[1];
  if ( *v13 > 5u )
  {
    v14 = *(_QWORD *)(a1 + 48);
    v24 = 2;
    v28 = 2;
    v21 = a3;
    v22 = 20 * v31;
    v23 = (__int64)&v31;
    v26 = 24 * v31;
    v27 = (__int64)&v31;
    v17 = a7;
    v18 = a6;
    v29 = (__int64)&v32;
    v19 = (a8 >> 2) & 1;
    v20 = (a8 >> 1) & 1;
    v25 = a2;
    v16 = a4;
    v30 = 8;
    LODWORD(v12) = sub_180582E70(
                     (__int64)v13,
                     byte_18061ECFB,
                     (const GUID *)(v14 + 8),
                     (__int64)v13,
                     (__int64)&v20,
                     (__int64)&v19,
                     &v29,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     &v27,
                     &v25,
                     &v23,
                     &v21);
  }
  return (int)v12;
}
