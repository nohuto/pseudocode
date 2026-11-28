/*
 * XREFs of sub_180083E24 @ 0x180083E24
 * Callers:
 *     sub_1800BC428 @ 0x1800BC428 (sub_1800BC428.c)
 *     sub_180129168 @ 0x180129168 (sub_180129168.c)
 *     sub_18012920C @ 0x18012920C (sub_18012920C.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800839A0 @ 0x1800839A0 (sub_1800839A0.c)
 *     sub_180083B7C @ 0x180083B7C (sub_180083B7C.c)
 *     sub_180083DE8 @ 0x180083DE8 (sub_180083DE8.c)
 *     sub_180083FD4 @ 0x180083FD4 (sub_180083FD4.c)
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_1800C2C00 @ 0x1800C2C00 (sub_1800C2C00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805834E0 @ 0x1805834E0 (sub_1805834E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180083E24(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // r14
  int v7; // edi
  void *v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  void *v11; // rcx
  int v13; // r9d
  int v14; // edx
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9
  void *v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20; // [rsp+60h] [rbp-A0h]
  _QWORD v21[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  LPVOID lpMem; // [rsp+1B8h] [rbp+B8h]
  _QWORD v24[40]; // [rsp+1C0h] [rbp+C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+338h] [rbp+238h]

  v5 = a3;
  sub_180083DE8(a2, v24, a3);
  lpMem = 0LL;
  v19 = 0LL;
  v20 = 1;
  v7 = sub_1800839A0(a1, *(__int128 **)a1, *(_QWORD *)(a1 + 8), &v19);
  if ( v20 )
  {
    v8 = lpMem;
    lpMem = v19;
    if ( v8 )
      sub_1800687A0(v8);
  }
  if ( v7 < 0 )
  {
    v13 = v7;
    v14 = 223;
LABEL_18:
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v13);
    goto LABEL_9;
  }
  v22[0] = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 16LL))(
         *(_QWORD *)(a1 + 16),
         lpMem,
         *(_QWORD *)(a1 + 8),
         v22);
  v7 = v9;
  if ( v9 < 0 )
  {
    v14 = 226;
LABEL_17:
    v13 = v9;
    goto LABEL_18;
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( v5 )
    {
      v9 = sub_180093928(a1, v24);
      v7 = v9;
      if ( v9 < 0 )
      {
        v14 = 230;
        goto LABEL_17;
      }
    }
  }
  if ( v22[0] )
  {
    v15 = *(_QWORD *)(a1 + 176);
    if ( !a4 )
    {
      v16 = *(_QWORD *)(a1 + 184);
      if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
        a4 = 7;
    }
    v17 = sub_1800C2C00(a1, 0LL);
    sub_1805834E0(
      (unsigned int)v24,
      *(_QWORD *)a1,
      (_DWORD)lpMem,
      *(_DWORD *)(a1 + 8),
      v18,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      v17,
      a4);
  }
  sub_180084090(v21, v24, 0LL);
  v21[0] = off_180590DE8;
  sub_180083B7C(a1 + 256, (__int64)v21, v10);
  sub_180083FD4(v21);
  *(_BYTE *)(a1 + 568) = 1;
  v7 = 0;
LABEL_9:
  v11 = lpMem;
  lpMem = 0LL;
  if ( v11 )
    sub_1800687A0(v11);
  sub_180083FD4(v24);
  return (unsigned int)v7;
}
