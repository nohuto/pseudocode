/*
 * XREFs of sub_18007F158 @ 0x18007F158
 * Callers:
 *     sub_18007C460 @ 0x18007C460 (sub_18007C460.c)
 *     sub_18007F600 @ 0x18007F600 (sub_18007F600.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     sub_18007F7E0 @ 0x18007F7E0 (sub_18007F7E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18007F158(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // eax
  int v11; // edi
  __int64 v12; // rdi
  bool v13; // cf
  size_t v14; // rdi
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rsi
  char *v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  int v21; // edx
  _QWORD *v22; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
LABEL_23:
    sub_18006CA9C(
      (int)retaddr,
      132,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      -2147024809);
    return 2147942487LL;
  }
  while ( 1 )
  {
    v7 = *(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v6);
    if ( !v7[12] || (_QWORD *)v7[12] == v7 )
      break;
    if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 72) )
      goto LABEL_23;
  }
  v7[2] = a1;
  v8 = 0LL;
  if ( v7[8] )
  {
    v8 = v7[10];
    goto LABEL_7;
  }
  v9 = 0LL;
  if ( !v7[6] )
  {
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v22 = 0LL;
    v10 = sub_18007F59C(v7, v9, &v22);
    v11 = v10;
    if ( v10 < 0 )
      break;
    v8 += v22[11];
    if ( (unsigned __int64)++v9 >= v7[6] )
      goto LABEL_7;
  }
  sub_18006CA9C((int)retaddr, 324, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v10);
  v8 = (unsigned __int64)v22;
LABEL_8:
  if ( v11 < 0 )
  {
    sub_18006CA9C((int)retaddr, 122, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v11);
    return (unsigned int)v11;
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
    v12 = -1LL;
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
    v14 = -1LL;
  v15 = (unsigned __int64 *)sub_180112360(v14, &unk_1806D9678);
  v16 = v15;
  if ( v15 )
  {
    memset(v15, 0, v14);
    *v16 = v8;
    v17 = (char *)(v16 + 1);
    `eh vector constructor iterator'(v16 + 1, 0x20uLL, v8, (void (*)(void *))sub_18007E2F0, sub_1800AD7A0);
  }
  else
  {
    v17 = 0LL;
  }
  v22 = v17;
  v18 = sub_18007F31C(v7, v17, v8);
  v19 = v18;
  if ( v18 < 0 )
  {
    v21 = 124;
  }
  else
  {
    v18 = sub_18007F7E0(a1 + 16, v17, v8);
    v19 = v18;
    if ( v18 < 0 )
    {
      v21 = 125;
    }
    else
    {
      v18 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 16))(a1 + 16, a2, a3);
      v19 = v18;
      if ( v18 >= 0 )
      {
        if ( v17 )
        {
          `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), sub_1800AD7A0);
          sub_1801119A4(v17 - 8, 32LL * *((_QWORD *)v17 - 1) + 8);
        }
        return 0LL;
      }
      v21 = 126;
    }
  }
  sub_18006CA9C((int)retaddr, v21, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v18);
  if ( v17 )
  {
    `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), sub_1800AD7A0);
    sub_1801119A4(v17 - 8, 32LL * *((_QWORD *)v17 - 1) + 8);
  }
  return v19;
}
