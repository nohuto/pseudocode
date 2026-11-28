/*
 * XREFs of sub_180389CAC @ 0x180389CAC
 * Callers:
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800F2674 @ 0x1800F2674 (sub_1800F2674.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180388344 @ 0x180388344 (sub_180388344.c)
 *     sub_1803889B0 @ 0x1803889B0 (sub_1803889B0.c)
 *     sub_180389914 @ 0x180389914 (sub_180389914.c)
 *     sub_1803899A0 @ 0x1803899A0 (sub_1803899A0.c)
 *     sub_18043DB4C @ 0x18043DB4C (sub_18043DB4C.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 */

__int64 __fastcall sub_180389CAC(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  int v5; // r14d
  int i; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // r15d
  bool v16; // r12
  void **v17; // r15
  __int64 *v18; // rcx
  char v19; // bl
  _DWORD *v20; // rax
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v30[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[68]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v32[8]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = a1[4];
  v3 = 0;
  if ( !v1 )
    return v3;
  v4 = *(_DWORD **)(v1 + 16);
  v5 = v4 ? *v4 : 0;
  if ( v5 <= 0 )
    return v3;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  lpMem = 0LL;
  if ( !sub_180388344(&v23, 4)
    || !sub_180388344(&v24, 4)
    || !sub_180388344(&v25, 4)
    || !sub_180388344(&v26, 4)
    || !sub_180388344(&v27, 4)
    || !sub_180388344(&v28, 4)
    || !sub_180388344(&lpMem, 16) )
  {
    return (unsigned int)-2147024882;
  }
  for ( i = 0; i < v5; ++i )
  {
    v7 = sub_1803889B0((__int64)a1, i);
    v8 = a1[7];
    v9 = v7;
    v10 = a1[8];
    LODWORD(v22) = 0;
    v30[0] = 0LL;
    v11 = v7 + 520;
    v12 = sub_18043DB4C(a1[5], (int)v7 + 520, -1, v10, v8, (__int64)&v22, (__int64)v30);
    v13 = a1[8];
    v14 = a1[7];
    v15 = v12;
    v32[0] = 0;
    v16 = 0;
    if ( (unsigned __int8)sub_18048EEEC(v9, v14, v13, v32) )
    {
      v16 = v32[0] == 0;
    }
    else if ( v15 )
    {
      continue;
    }
    memset(v31, 0, 0x218uLL);
    if ( (int)sub_180055790(v31, 260LL, v11) >= 0 )
    {
      v17 = (void **)v30[0];
      v31[66] = v30[0];
      LODWORD(v31[65]) = i;
      if ( v32[0] )
      {
        v18 = &v23;
      }
      else
      {
        if ( !v16 )
        {
LABEL_23:
          v19 = v22;
          if ( (v22 & 8) != 0 )
            sub_1800E067C(&v24, v31);
          if ( (v19 & 4) != 0 )
            sub_1800E067C(&v25, v31);
          if ( (v19 & 2) != 0 )
            sub_1800E067C(&v26, v31);
          if ( (v19 & 1) != 0 )
            sub_1800E067C(&v28, v31);
          if ( v17 && (int)sub_1800E067C((__int64 *)&lpMem, v31) < 0 )
            sub_1800F2674(v17);
          continue;
        }
        v18 = &v27;
      }
      sub_1800E067C(v18, v31);
      goto LABEL_23;
    }
  }
  if ( v23 )
    sub_180069960(v23, (__int64)sub_18038ABC0, 0LL);
  if ( v24 )
    sub_180069960(v24, (__int64)sub_18038ABC0, 0LL);
  if ( v25 )
    sub_180069960(v25, (__int64)sub_18038ABC0, 0LL);
  if ( v26 )
    sub_180069960(v26, (__int64)sub_18038ABC0, 0LL);
  if ( v27 )
    sub_180069960(v27, (__int64)sub_18038ABC0, 0LL);
  if ( v28 )
    sub_180069960(v28, (__int64)sub_18038ABC0, 0LL);
  if ( a1[10] || (v20 = sub_180069C30(8, 4), (a1[10] = v20) != 0LL) )
  {
    sub_180389914((__int64)a1, (unsigned int **)&v23);
    sub_1803899A0((__int64)a1, (unsigned int **)&v24, 8);
    sub_1803899A0((__int64)a1, (unsigned int **)&v25, 4);
    sub_1803899A0((__int64)a1, (unsigned int **)&v26, 2);
    sub_180389914((__int64)a1, (unsigned int **)&v27);
    sub_1803899A0((__int64)a1, (unsigned int **)&v28, 1);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180006ADC((void **)&v23);
  sub_180006ADC((void **)&v24);
  sub_180006ADC((void **)&v25);
  sub_180006ADC((void **)&v26);
  sub_180006ADC((void **)&v27);
  sub_180006ADC((void **)&v28);
  if ( lpMem )
    sub_1800A75B0(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_18038AB90, 0LL);
  return v3;
}
