/*
 * XREFs of sub_1800164F0 @ 0x1800164F0
 * Callers:
 *     sub_180081A7C @ 0x180081A7C (sub_180081A7C.c)
 * Callees:
 *     sub_1800167E0 @ 0x1800167E0 (sub_1800167E0.c)
 *     sub_180016870 @ 0x180016870 (sub_180016870.c)
 *     sub_180016A58 @ 0x180016A58 (sub_180016A58.c)
 *     sub_180016AC4 @ 0x180016AC4 (sub_180016AC4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800164F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // r15
  char *v9; // rbx
  unsigned __int64 v10; // r12
  char *v11; // rdi
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  _QWORD *pv; // [rsp+50h] [rbp-30h]
  _QWORD *v25; // [rsp+58h] [rbp-28h]
  _QWORD *v26; // [rsp+60h] [rbp-20h]
  void *v27; // [rsp+68h] [rbp-18h] BYREF
  void *v28; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  if ( (unsigned __int8)sub_18007F580() || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  v7 = sub_18007EA90(v6, &v27);
  if ( v7 < 0 )
  {
    v21 = 785LL;
LABEL_27:
    sub_18006CA9C(retaddr, v21, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = sub_18007EA90(a1, &v28);
  if ( v7 < 0 )
  {
    v21 = 787LL;
    goto LABEL_27;
  }
  v8 = (unsigned __int64)v27;
  sub_180093CA0(&v27, v27);
  v9 = (char *)v27;
  if ( v27 )
  {
    v10 = (unsigned __int64)v28;
    sub_180093CA0(&v28, v28);
    v11 = (char *)v28;
    if ( !v28 )
    {
      v14 = -2147024882;
      sub_18006CA9C(retaddr, 792LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
      goto LABEL_43;
    }
    pv = CoTaskMemAlloc(8 * v8);
    v25 = CoTaskMemAlloc(8 * v10);
    v12 = CoTaskMemAlloc(8 * v10);
    v26 = v12;
    if ( pv )
    {
      if ( v25 )
      {
        if ( v12 )
        {
          v13 = sub_18007F31C(a3, v9, v8);
          v14 = v13;
          if ( v13 < 0 )
          {
            v22 = 809LL;
          }
          else
          {
            v13 = sub_180016870(a1, v9, v8);
            v14 = v13;
            if ( v13 < 0 )
            {
              v22 = 810LL;
            }
            else
            {
              v13 = sub_18007F31C(a1, v11, v10);
              v14 = v13;
              if ( v13 < 0 )
              {
                v22 = 812LL;
              }
              else
              {
                v15 = 0LL;
                if ( v8 )
                {
                  v16 = v9;
                  do
                  {
                    pv[v15++] = v16;
                    v16 += 32;
                  }
                  while ( v15 < v8 );
                }
                v17 = 0LL;
                if ( v10 )
                {
                  v18 = v11;
                  do
                  {
                    v25[v17] = v18;
                    v26[v17++] = v18;
                    v18 += 32;
                  }
                  while ( v17 < v10 );
                }
                v13 = sub_1800167E0(pv, v8, v26, v10);
                v14 = v13;
                if ( v13 < 0 )
                {
                  v22 = 824LL;
                }
                else
                {
                  v13 = sub_1800167E0(v25, v10, pv, v8);
                  v14 = v13;
                  if ( v13 < 0 )
                  {
                    v22 = 825LL;
                  }
                  else
                  {
                    v13 = sub_180016AC4(a1, v19, pv, v8);
                    v14 = v13;
                    if ( v13 < 0 )
                    {
                      v22 = 827LL;
                    }
                    else
                    {
                      v13 = sub_180016A58(a1, v26, v10);
                      v14 = v13;
                      if ( v13 >= 0 )
                      {
                        CoTaskMemFree(pv);
                        CoTaskMemFree(v25);
                        CoTaskMemFree(v26);
                        `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), sub_1800AD7A0);
                        sub_1801119A4(v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
                        `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), sub_1800AD7A0);
                        sub_1801119A4(v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
                        return 0LL;
                      }
                      v22 = 828LL;
                    }
                  }
                }
              }
            }
          }
          v23 = (unsigned int)v13;
          goto LABEL_42;
        }
        v22 = 807LL;
      }
      else
      {
        v22 = 806LL;
      }
    }
    else
    {
      v22 = 805LL;
    }
    v14 = -2147024882;
    v23 = 2147942414LL;
LABEL_42:
    sub_18006CA9C(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v23);
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CoTaskMemFree(v26);
LABEL_43:
    if ( v11 )
    {
      `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), sub_1800AD7A0);
      sub_1801119A4(v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
    }
    goto LABEL_45;
  }
  v14 = -2147024882;
  sub_18006CA9C(retaddr, 790LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
LABEL_45:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), sub_1800AD7A0);
    sub_1801119A4(v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
  }
  return v14;
}
