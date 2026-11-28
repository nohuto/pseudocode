/*
 * XREFs of sub_1800BC428 @ 0x1800BC428
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180083DE8 @ 0x180083DE8 (sub_180083DE8.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BC428(char **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r15
  int v8; // ebx
  size_t v9; // r14
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // xmm0_8
  char *v15; // rax
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  unsigned __int64 v20; // r12
  _DWORD *v21; // r14
  char *v22; // rbp
  int v23; // eax
  int v24; // r9d
  int v25; // edx
  _QWORD v26[40]; // [rsp+30h] [rbp-198h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+0h]

  v4 = a3;
  sub_180083DE8(a4, v26, a3);
  v7 = (unsigned __int64)a1[1];
  if ( v7 )
  {
    if ( v4 == v7 )
    {
      v8 = 1;
      v20 = 0LL;
      v21 = (_DWORD *)(a2 + 4);
      v22 = &(*a1)[-a2];
      do
      {
        if ( (*(_DWORD *)&v22[(_QWORD)v21 + 4] != v21[1])
           + (*(_DWORD *)&v22[(_QWORD)v21] != *v21)
           + (*(_DWORD *)&v22[(_QWORD)v21 + 8] != v21[2])
           + (unsigned int)(*(_DWORD *)&v22[(_QWORD)v21 - 4] != *(v21 - 1))
           - 1 <= 1 )
          v8 = 9;
        if ( EqualRect((const RECT *)&v22[(_QWORD)v21 - 4], (const RECT *)(v21 - 1))
          || (*(_DWORD *)&v22[(_QWORD)v21] != *v21)
           + (*(_DWORD *)&v22[(_QWORD)v21 + 4] != v21[1])
           + (*(_DWORD *)&v22[(_QWORD)v21 + 8] != v21[2])
           + (unsigned int)(*(_DWORD *)&v22[(_QWORD)v21 - 4] != *(v21 - 1))
           - 1 <= 1 )
        {
          v23 = *(_DWORD *)&v22[(_QWORD)v21 + 12];
          if ( v21[3] <= v23 )
          {
            if ( v21[3] < v23 )
              v8 = 6;
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)&v22[(_QWORD)v21 + 12] != v21[3] )
            break;
          v8 = 2;
        }
        ++v20;
        v21 += 6;
      }
      while ( v20 < v7 );
    }
    else
    {
      v8 = 4 - (v7 < v4);
    }
  }
  else
  {
    v8 = 10;
  }
  v9 = 24 * v4;
  if ( !is_mul_ok(v4, 0x18uLL) )
    v9 = -1LL;
  v10 = (char *)sub_180112360(v9, &unk_1806D9678);
  v11 = v10;
  if ( v10 )
    memset(v10, 0, v9);
  else
    v11 = 0LL;
  v12 = *a1;
  *a1 = v11;
  if ( v12 )
  {
    sub_1800687A0(v12);
    v11 = *a1;
  }
  if ( !v11 )
  {
    v18 = -2147024882;
    v24 = -2147024882;
    v25 = 169;
LABEL_35:
    sub_18006CA9C((int)retaddr, v25, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v24);
    goto LABEL_16;
  }
  a1[1] = (char *)v4;
  if ( v4 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_QWORD *)(v13 + a2 + 16);
      v15 = *a1;
      *(_OWORD *)&v15[v13] = *(_OWORD *)(v13 + a2);
      *(_QWORD *)&v15[v13 + 16] = v14;
      v13 += 24LL;
      --v4;
    }
    while ( v4 );
    v4 = (unsigned __int64)a1[1];
  }
  _o_qsort(*a1, v4, 24LL, sub_180582D20);
  LOBYTE(v16) = 1;
  v17 = sub_180083E24((__int64)a1, (__int64)v26, v16, v8);
  v18 = v17;
  if ( v17 < 0 )
  {
    v24 = v17;
    v25 = 193;
    goto LABEL_35;
  }
  v18 = 0;
LABEL_16:
  sub_180083FD4((__int64)v26);
  return v18;
}
