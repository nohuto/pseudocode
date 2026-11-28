/*
 * XREFs of sub_180128D38 @ 0x180128D38
 * Callers:
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 * Callees:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_1800AAF50 @ 0x1800AAF50 (sub_1800AAF50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042A9A8 @ 0x18042A9A8 (sub_18042A9A8.c)
 *     sub_18042AAC0 @ 0x18042AAC0 (sub_18042AAC0.c)
 *     sub_18042B5D8 @ 0x18042B5D8 (sub_18042B5D8.c)
 *     sub_18042BED8 @ 0x18042BED8 (sub_18042BED8.c)
 *     sub_18042C3B4 @ 0x18042C3B4 (sub_18042C3B4.c)
 *     sub_18042DD94 @ 0x18042DD94 (sub_18042DD94.c)
 *     sub_180583B80 @ 0x180583B80 (sub_180583B80.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180128D38(_QWORD *a1)
{
  int v2; // ebx
  int v3; // edx
  __int64 v5; // r8
  _DWORD *v6; // rax
  int v7; // r8d
  char *v8; // rbx
  int v9; // esi
  int v10; // r9d
  int v11; // edx
  unsigned int v12; // r15d
  __int64 v13; // r12
  char *v14; // r13
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // r15d
  int v20; // r12d
  int v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  void *v27; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v2 = sub_18042BED8(*a1, a1[1], &v21);
  if ( v2 < 0 )
  {
    v3 = 763;
LABEL_3:
    sub_18006CA9C((int)retaddr, v3, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = sub_18042BED8(*a1, a1[2], &v22);
  if ( v2 < 0 )
  {
    v3 = 766;
    goto LABEL_3;
  }
  v25 = 0LL;
  v2 = sub_18042C3B4(*a1, *(_QWORD *)a1[3], v5, &v25);
  if ( v2 < 0 )
  {
    v3 = 771;
    goto LABEL_3;
  }
  v6 = (_DWORD *)a1[1];
  v7 = HIDWORD(v25) - v6[1];
  LODWORD(v24) = 96 * ((int)v25 - *v6) / v21;
  HIDWORD(v24) = 96 * v7 / v21;
  v23 = v24;
  sub_18042AAC0(&v27, *(unsigned int *)a1[4]);
  v8 = (char *)v27;
  if ( v27 )
  {
    v12 = 0;
    if ( *(_DWORD *)a1[4] )
    {
      while ( 1 )
      {
        v13 = 32LL * v12;
        v14 = &v8[v13];
        v15 = *(_QWORD *)a1[3];
        *((_QWORD *)v14 + 2) = 0LL;
        *((_DWORD *)v14 + 6) = -1;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, char *))(*(_QWORD *)v15 + 32LL))(
                v15,
                v12,
                &unk_1805F5A70,
                &v8[v13 + 16]);
        v9 = v16;
        if ( v16 >= 0 )
          v9 = 0;
        else
          sub_18006CA9C((int)retaddr, 930, (int)"shell\\shell32\\listviewhost.cpp", v16);
        if ( v9 < 0 )
          break;
        v17 = sub_1800AAF50(*a1 + 72LL, (__int64)(v14 + 16), (__int64)&v8[v13 + 8]);
        v9 = v17;
        if ( v17 < 0 )
        {
          v11 = 785;
          goto LABEL_37;
        }
        if ( v12 )
        {
          v18 = *(_DWORD *)&v8[v13 + 12] - HIDWORD(v25);
          LODWORD(v24) = 96 * (*(_DWORD *)&v8[v13 + 8] - (int)v25) / v21;
          HIDWORD(v24) = 96 * v18 / v21;
          *(_QWORD *)&v8[v13] = v24;
        }
        if ( ++v12 >= *(_DWORD *)a1[4] )
          goto LABEL_19;
      }
      v10 = v9;
      v11 = 782;
    }
    else
    {
LABEL_19:
      v26 = 0LL;
      v17 = sub_18042DD94(*a1, (int)v8 + 16, a1[5], (unsigned int)&v23, v22, (__int64)&v26);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = sub_180583B80(*(_DWORD *)a1 + 216, 0, (int)v8 + 8, (unsigned int)&v26, a1[6]);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v19 = 1;
          if ( *(_DWORD *)a1[4] <= 1u )
          {
LABEL_29:
            v17 = sub_1800672C0(*a1 + 216LL, 1);
            v9 = v17;
            if ( v17 >= 0 )
            {
              v17 = sub_180093928(*a1 + 216LL, 0LL);
              v9 = v17;
              if ( v17 >= 0 )
              {
                v17 = sub_18042B5D8(*a1);
                v9 = v17;
                if ( v17 >= 0 )
                {
                  if ( (*(_BYTE *)(*a1 + 1000LL) & 1) != 0 )
                    *(_BYTE *)(*a1 + 794LL) = 1;
                  sub_18042A9A8(a1[4]);
                  v9 = 0;
                  goto LABEL_42;
                }
                v11 = 817;
              }
              else
              {
                v11 = 812;
              }
            }
            else
            {
              v11 = 810;
            }
          }
          else
          {
            while ( 1 )
            {
              v24 = 0LL;
              v20 = 32 * v19;
              v17 = sub_18042DD94(*a1, v20 + (int)v8 + 16, (unsigned int)&v26, v20 + (int)v8, v22, (__int64)&v24);
              v9 = v17;
              if ( v17 < 0 )
                break;
              v17 = sub_180583B80(*(_DWORD *)a1 + 216, v19, v20 + (int)v8 + 8, (unsigned int)&v24, a1[6]);
              v9 = v17;
              if ( v17 < 0 )
              {
                v11 = 805;
                goto LABEL_37;
              }
              if ( (unsigned int)++v19 >= *(_DWORD *)a1[4] )
                goto LABEL_29;
            }
            v11 = 804;
          }
        }
        else
        {
          v11 = 797;
        }
      }
      else
      {
        v11 = 796;
      }
LABEL_37:
      v10 = v17;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = -2147024882;
    v11 = 777;
  }
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\listviewhost.cpp", v10);
LABEL_42:
  if ( v8 )
  {
    `eh vector destructor iterator'(v8, 32LL, *((_QWORD *)v8 - 1), sub_18042ACC0);
    sub_1801119A4(v8 - 8);
  }
  return (unsigned int)v9;
}
