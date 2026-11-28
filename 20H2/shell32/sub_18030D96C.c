/*
 * XREFs of sub_18030D96C @ 0x18030D96C
 * Callers:
 *     sub_18030D548 @ 0x18030D548 (sub_18030D548.c)
 * Callees:
 *     sub_18000CC24 @ 0x18000CC24 (sub_18000CC24.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B2934 @ 0x1802B2934 (sub_1802B2934.c)
 *     sub_180301F28 @ 0x180301F28 (sub_180301F28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030D96C(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // eax
  int v8; // r15d
  int v9; // esi
  int v10; // r14d
  int v11; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v13; // rcx
  double v14; // xmm0_8
  double v15; // xmm1_8
  int v16; // r9d
  int v17; // r15d
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  int v22; // r8d
  int v23; // ebx
  int v24; // ebx
  int v25; // r14d
  int v26; // r14d
  int v27; // eax
  int v28; // edx
  int v29; // ebx
  int v30; // edi
  int v31; // eax
  int v32; // edx
  int v34; // [rsp+30h] [rbp-39h]
  int v35; // [rsp+34h] [rbp-35h] BYREF
  int v36; // [rsp+38h] [rbp-31h]
  char v37[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v38; // [rsp+48h] [rbp-21h]
  int v39; // [rsp+50h] [rbp-19h]
  __int64 v40; // [rsp+58h] [rbp-11h] BYREF
  int v41; // [rsp+60h] [rbp-9h]
  int v42; // [rsp+68h] [rbp-1h] BYREF
  int v43; // [rsp+70h] [rbp+7h] BYREF
  int v44; // [rsp+74h] [rbp+Bh]
  int v45; // [rsp+78h] [rbp+Fh]
  int v46; // [rsp+7Ch] [rbp+13h]

  sub_18000CC24((__int64)&v40, a2);
  v7 = v41;
  v41 = 0;
  if ( !v7 )
  {
    v8 = a3 - 4;
    v34 = a3 - 4;
    v9 = 2 - (*(_BYTE *)(a1 + 32) != 0);
    v42 = 126;
    sub_18006D4E0(*(_QWORD *)(a1 + 24), &v42, 0LL);
    v10 = v42;
    v11 = v42 / 2;
    if ( *(double *)(a1 + 2032) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v13 = TickCount64 - *(_QWORD *)(a1 + 2040);
      *(_QWORD *)(a1 + 2040) = TickCount64;
      if ( v13 < 0 )
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      else
        v14 = (double)(int)v13;
      v15 = fmin(3.0, v14 / 22.0) * 14.66666666666667 + *(double *)(a1 + 2032);
      *(double *)(a1 + 2032) = v15;
      if ( (double)(1000 * v10) / (double)v8 + 1000.0 < v15 )
      {
        *(_QWORD *)(a1 + 2032) = 0xBFF0000000000000uLL;
        *(_QWORD *)(a1 + 2040) = 0LL;
      }
      else
      {
        v42 = (int)((double)v8 * v15 / 1000.0 + *(double *)"");
        sub_18006D4E0(*(_QWORD *)(a1 + 24), &v42, 0LL);
        v16 = v42 - v10;
        v17 = v42 - v10 + v11;
        v18 = *(unsigned __int8 *)(a1 + 2048);
        v19 = *(unsigned __int8 *)(a1 + 2049);
        v20 = *(unsigned __int8 *)(a1 + 2050);
        v35 = v20 | ((v19 | ((v18 | 0x2600) << 8)) << 8);
        v42 = v20 | ((v19 | (v18 << 8)) << 8);
        v21 = v9 + v34;
        v36 = v9 + v34;
        v22 = v16;
        if ( v16 <= v9 )
          v22 = v9;
        v23 = v17;
        if ( v17 >= v9 + v34 )
          v23 = v9 + v34;
        v24 = v23 - v22;
        v25 = a4;
        if ( a4 >= a4 - 2 )
          v25 = a4 - 2;
        v26 = v25 - 7;
        if ( v24 > 0 && v26 > 0 )
        {
          v43 = v16;
          v44 = 0;
          v45 = v11;
          v46 = a4;
          sub_180301F28((__int64)v37, (__int64)&v43, (unsigned int *)&v42, (unsigned int *)&v35);
          v27 = GdipSetLineWrapMode(v38, 3LL);
          v28 = v39;
          if ( v27 )
            v28 = v27;
          v39 = v28;
          sub_1802B2934((__int64)&v40, (__int64)v37);
          GdipDeleteBrush(v38);
          v21 = v36;
        }
        v29 = v17 + v11;
        v30 = v17;
        if ( v17 <= v9 )
          v30 = v9;
        if ( v29 >= v21 )
          v29 = v21;
        if ( v29 - v30 > 0 && v26 > 0 )
        {
          v43 = v17;
          v44 = 0;
          v45 = v11;
          v46 = a4;
          sub_180301F28((__int64)v37, (__int64)&v43, (unsigned int *)&v35, (unsigned int *)&v42);
          v31 = GdipSetLineWrapMode(v38, 3LL);
          v32 = v39;
          if ( v31 )
            v32 = v31;
          v39 = v32;
          sub_1802B2934((__int64)&v40, (__int64)v37);
          GdipDeleteBrush(v38);
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 2032) = 0LL;
      *(_QWORD *)(a1 + 2040) = GetTickCount64();
    }
  }
  return GdipDeleteGraphics(v40);
}
