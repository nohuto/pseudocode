/*
 * XREFs of sub_140004880 @ 0x140004880
 * Callers:
 *     sub_140005D18 @ 0x140005D18 (sub_140005D18.c)
 * Callees:
 *     sub_1400017BC @ 0x1400017BC (sub_1400017BC.c)
 *     sub_140004F24 @ 0x140004F24 (sub_140004F24.c)
 *     sub_14000534C @ 0x14000534C (sub_14000534C.c)
 *     sub_14000545C @ 0x14000545C (sub_14000545C.c)
 *     sub_140005BA4 @ 0x140005BA4 (sub_140005BA4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140052A94 @ 0x140052A94 (sub_140052A94.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_140004880(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r15
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 result; // rax
  char v12; // bl
  int v13; // r9d
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-A8h]
  _BYTE *v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  char v27; // [rsp+A8h] [rbp-58h]
  char v28; // [rsp+A9h] [rbp-57h]
  __int64 (__fastcall **v29)(); // [rsp+B0h] [rbp-50h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-48h]
  _BYTE *v31; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall ***v32)(); // [rsp+118h] [rbp+18h]
  _BYTE v33[4096]; // [rsp+120h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a1 + 8 * a2;
  v20 = 0LL;
  v6 = a1;
  while ( 1 )
  {
    sub_1400017BC(
      (__int64)v23,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v17 = 4096;
    v9 = (unsigned int)sub_140005BA4(v6, v7, v8, (unsigned int)&v18, (__int64)v33, (__int64)&v17);
    ((void (__fastcall *)(__int64))sub_14000545C)(v9);
    if ( (_DWORD)v9 )
    {
      v10 = 0;
      v18 = 0;
      v17 = 0;
    }
    else
    {
      v10 = v17;
    }
    result = ((__int64 (__fastcall *)(_BYTE *, _BYTE *, _QWORD, __int64))sub_14000534C)(v23, v33, v10, 4096LL);
    if ( v28 )
      break;
    v19 = 0LL;
    *(_QWORD *)&v21 = &v19;
    *((_QWORD *)&v21 + 1) = &v20;
    v22 = v23;
    v29 = off_1400821E0;
    v32 = &v29;
    v30 = v21;
    v31 = v23;
    v12 = ((__int64 (__fastcall *)(__int64, __int64 (__fastcall ***)()))sub_140004F24)(a3, &v29);
    if ( v27 )
    {
      result = sub_140052A94(v6, v24, (int)v25 - (int)v24, v13, v15, v18, 1);
      if ( (_DWORD)result == -1073741823 )
      {
        ++v3;
        v12 = 0;
        goto LABEL_7;
      }
      if ( (_DWORD)result )
        sub_140052A94(v6, v24, v25 - v24, v14, v16, 0, 0);
    }
    result = v19;
    v6 += 8LL;
    v20 = v19;
LABEL_7:
    if ( v26 )
      result = sub_140038BF0(v26);
    if ( v12 || v6 >= v4 || v3 >= 0x32 )
      return result;
  }
  if ( v26 )
    return sub_140038BF0(v26);
  return result;
}
