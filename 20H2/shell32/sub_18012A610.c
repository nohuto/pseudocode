/*
 * XREFs of sub_18012A610 @ 0x18012A610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129CD0 @ 0x180129CD0 (sub_180129CD0.c)
 *     sub_180129DF0 @ 0x180129DF0 (sub_180129DF0.c)
 *     sub_180129E30 @ 0x180129E30 (sub_180129E30.c)
 *     sub_18012A208 @ 0x18012A208 (sub_18012A208.c)
 *     sub_18012B5C0 @ 0x18012B5C0 (sub_18012B5C0.c)
 *     sub_18012B6CC @ 0x18012B6CC (sub_18012B6CC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801EAB94 @ 0x1801EAB94 (sub_1801EAB94.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 *     sub_18028217C @ 0x18028217C (sub_18028217C.c)
 *     sub_180286C28 @ 0x180286C28 (sub_180286C28.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18012A610(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  signed int v7; // esi
  _WORD *v8; // rax
  __int64 v9; // rbx
  void *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  _QWORD v20[5]; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+80h] [rbp-80h]
  _QWORD v22[45]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v23[3]; // [rsp+1FAh] [rbp+FAh] BYREF
  void *retaddr; // [rsp+238h] [rbp+138h]

  sub_180129E30((__int64)v22);
  v22[0] = off_1805AB358;
  sub_18012B5C0(v22);
  v2 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v3 = sub_1800B5198(3u, &v16, &v15, 0LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v20[4] = &v16;
    v21 = 1;
    if ( v15 )
    {
      v5 = (int)v17 - 1;
      if ( (int)v17 - 1 >= 0 )
      {
        v6 = a1 + 8;
        v7 = v17;
        do
        {
          if ( v7 >= 0 )
          {
            v8 = sub_180129DF0(v23, v7);
          }
          else
          {
            v8 = sub_180129DF0(v23, -v7) - 1;
            *v8 = 45;
          }
          v20[2] = 0LL;
          v20[3] = 7LL;
          LOWORD(v20[0]) = 0;
          if ( v8 != v23 )
            sub_180286C28(v20);
          v9 = v16;
          v10 = *(void **)(v16 + 8 * v5);
          *(_QWORD *)(v16 + 8 * v5) = 0LL;
          *(_QWORD *)(v9 + 8 * v5) = sub_1801EAB94(v10);
          v11 = *(_QWORD *)(v16 + 8 * v5);
          if ( !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, v11)
            && (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 128LL))(
                 a1 + 8,
                 v11,
                 0LL,
                 36LL) < 0 )
          {
            sub_1801E13B8(retaddr, 2048LL, "shell\\shell32\\pinnedlist.cpp");
          }
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                 a1 + 8,
                 0LL,
                 v11,
                 36LL) )
          {
            v14 = 7;
            sub_180129CD0((char *)&v14);
          }
          else if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 128LL))(a1 + 8, v11, 1LL) < 0 )
          {
            sub_1801E13B8(retaddr, 2055LL, "shell\\shell32\\pinnedlist.cpp");
          }
          unknown_libname_677(v20);
          --v7;
          --v5;
        }
        while ( v5 >= 0 );
      }
      sub_18012B6CC(v22);
      v4 = 0;
    }
    else
    {
      v4 = -2147019873;
    }
    if ( v17 )
    {
      v12 = 0LL;
      do
      {
        CoTaskMemFree(*(LPVOID *)(v16 + 8 * v12));
        v12 = ++v2;
      }
      while ( v2 < v17 );
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 2020, (int)"shell\\shell32\\pinnedlist.cpp", v3);
  }
  sub_18028217C(&v16);
  sub_18012A208((__int64)v22);
  return v4;
}
