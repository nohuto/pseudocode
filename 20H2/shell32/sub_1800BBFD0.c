/*
 * XREFs of sub_1800BBFD0 @ 0x1800BBFD0
 * Callers:
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1800BC0B4 @ 0x1800BC0B4 (sub_1800BC0B4.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1801E6504 @ 0x1801E6504 (sub_1801E6504.c)
 *     sub_1804301A4 @ 0x1804301A4 (sub_1804301A4.c)
 *     sub_18051F890 @ 0x18051F890 (sub_18051F890.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BBFD0(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v7; // r15d
  int *v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r12d
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  int v19; // eax
  int *v20; // rbx
  int *v21; // rsi
  int v22; // r15d
  _DWORD *v23; // rax
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  unsigned int *v27; // rax
  int v28; // r15d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64); // rsi
  __int64 v31; // rax
  int *v32; // [rsp+30h] [rbp-41h] BYREF
  int v33; // [rsp+38h] [rbp-39h]
  unsigned int v34; // [rsp+3Ch] [rbp-35h]
  int *v35; // [rsp+40h] [rbp-31h] BYREF
  int *v36; // [rsp+48h] [rbp-29h]
  _QWORD *v37; // [rsp+50h] [rbp-21h]
  __int64 v38; // [rsp+58h] [rbp-19h]
  __int64 v39; // [rsp+60h] [rbp-11h] BYREF
  __int64 v40; // [rsp+68h] [rbp-9h] BYREF
  __int64 v41; // [rsp+70h] [rbp-1h] BYREF
  int v42; // [rsp+78h] [rbp+7h] BYREF

  v38 = a4;
  v42 = a3;
  v37 = a5;
  v7 = 0;
  *a5 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v9 = a1 - 72;
  v36 = 0LL;
  v35 = 0LL;
  v10 = sub_1800BC0B4(a1 - 72);
  v33 = v10;
  if ( !v10 )
  {
    v13 = -2147023728;
LABEL_3:
    v14 = 0;
LABEL_4:
    if ( v13 >= 0 )
    {
      v40 = 0LL;
      v13 = sub_1801BE820(v12, v11, &v40);
      if ( v13 >= 0 )
      {
        if ( v8 )
          v14 = *v8;
        v28 = 0;
        do
        {
          if ( v28 >= v14 )
            break;
          v29 = v40;
          v30 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 40LL);
          v31 = sub_1800A7B40(v8, v28);
          v13 = v30(v29, v31);
          ++v28;
        }
        while ( v13 >= 0 );
        if ( v13 >= 0 )
          v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v40)(v40, v38, v37);
      }
      sub_180005630(&v40);
    }
    goto LABEL_5;
  }
  v39 = 0LL;
  if ( !sub_180078858(&v39, v10) )
  {
    v13 = -2147024882;
    goto LABEL_3;
  }
  v13 = 0;
  v40 = -1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(v9 + 880) + 328LL))(
      *(_QWORD *)(v9 + 880),
      v40,
      1LL,
      &v40);
  v41 = -1LL;
  v16 = *(__int64 **)(v9 + 880);
  v17 = *v16;
  v18 = 4098;
  if ( a2 != 1 )
    v18 = 4096;
  v34 = v18;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v17 + 328))(v16, v41, v18, &v41);
  v20 = (int *)v39;
  do
  {
    if ( v19 < 0 )
      break;
    if ( a2 != 2 || (unsigned int)sub_18051F890(*(_QWORD *)(v9 + 880), (unsigned int)v41) )
    {
      if ( (_DWORD)v41 == (_DWORD)v40 )
        v7 = 0;
      v13 = -2147024882;
      if ( (unsigned int)sub_1800A25B0((__int64)v20, v7, &v41) != -1 )
        v13 = 0;
      ++v7;
    }
    if ( (unsigned int)sub_180129914(&v39) == v33 )
      break;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v9 + 880) + 328LL))(
            *(_QWORD *)(v9 + 880),
            v41,
            v34,
            &v41);
  }
  while ( v13 >= 0 );
  v14 = 0;
  v8 = v32;
  v21 = v36;
  if ( v13 >= 0 )
  {
    if ( (*(_BYTE *)(v9 + 856) & 1) != 0 )
    {
      if ( v20 )
        sub_180069960((__int64)v20, (__int64)sub_18042F680, v9);
      if ( v42 == 1 )
      {
        v22 = -1;
        do
        {
          if ( v14 >= (int)sub_180129914(&v39) )
            break;
          v23 = (_DWORD *)sub_1800A0920((__int64)v20, v14);
          if ( (_DWORD)v40 == *v23 )
            v22 = v14;
          ++v14;
        }
        while ( v22 == -1 );
        v14 = 0;
        if ( v22 != -1 )
        {
          do
          {
            if ( !v22 )
              break;
            v13 = (unsigned int)sub_1800BB730((__int64)v20, 0, &v42) && (unsigned int)sub_1800AA5A0(v20, 0)
                ? sub_1800E067C(&v39, &v42)
                : -2147467259;
            --v22;
          }
          while ( v13 >= 0 );
        }
      }
    }
    if ( v13 >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 856) & 0x200) != 0
        && *(_QWORD *)(v9 + 1088)
        && (!v20 ? (v24 = 0) : (v24 = *v20), v24 != v33) )
      {
        v13 = -2147023728;
      }
      else
      {
        v21 = v20;
        v39 = 0LL;
        v35 = v20;
      }
    }
  }
  sub_180006ADC((void **)&v39);
  if ( v13 >= 0 )
  {
    if ( v21 )
      v25 = *v21;
    else
      v25 = 0;
    v8 = (int *)sub_1800A86B0(v25);
    v32 = v8;
    if ( v8 )
    {
      v13 = 0;
      v26 = 0;
      do
      {
        if ( v26 >= v25 )
          break;
        v39 = 0LL;
        v27 = (unsigned int *)sub_1800A0920((__int64)v21, v26);
        v13 = sub_180067704(v9, *v27, &v39);
        if ( v13 >= 0 )
        {
          if ( (unsigned int)sub_18009ED20((__int64)v8, 0x7FFFFFFF, v39) == -1 )
          {
            v13 = -2147024882;
          }
          else
          {
            v13 = 0;
            v39 = 0LL;
          }
        }
        sub_1800E2310(&v39);
        ++v26;
      }
      while ( v13 >= 0 );
      if ( v13 < 0 || (v13 = sub_1804301A4(v9, &v32), v13 < 0) )
        sub_1801E6504(&v32);
      v8 = v32;
    }
    else
    {
      v13 = -2147024882;
    }
    sub_180006ADC((void **)&v35);
    goto LABEL_4;
  }
LABEL_5:
  if ( v8 )
    sub_1801E6504(&v32);
  return (unsigned int)v13;
}
