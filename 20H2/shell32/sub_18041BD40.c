/*
 * XREFs of sub_18041BD40 @ 0x18041BD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D0A94 @ 0x1800D0A94 (sub_1800D0A94.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3100 @ 0x1801E3100 (sub_1801E3100.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_33 @ 0x180419D38 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_33.c)
 *     sub_18041C008 @ 0x18041C008 (sub_18041C008.c)
 *     sub_18041C64C @ 0x18041C64C (sub_18041C64C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041BD40(__int64 a1, int a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, __int64, _QWORD, __int64 *); // rbx
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  sub_1801E3100((__int64)v24, (__int64)"PersistFrequentOrdering");
  v24[0] = off_1805C5FC8;
  sub_18041C64C(v24);
  v6 = sub_1800D2330(a1 - 352);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**(_QWORD **)(a1 + 168) + 56LL))(
           *(_QWORD *)(a1 + 168),
           a3,
           0x10000000LL,
           v23) )
    {
      v7 = -2147418113;
      v8 = -2147418113;
      v9 = 1473;
      goto LABEL_5;
    }
    v20 = 0LL;
    v10 = *(_QWORD *)(a1 + 64);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v10 + 144LL);
    sub_18001DEC0(&v20);
    v12 = v11(v10, a3, 5LL, &v20);
    v7 = v12;
    if ( v12 < 0 )
    {
      sub_18006CA9C((int)retaddr, 1477, (int)"shell\\shell32\\propertreehost.cpp", v12);
LABEL_23:
      sub_18001DEC0(&v20);
      goto LABEL_24;
    }
    v21 = 0LL;
    sub_18001DEC0(&v21);
    v13 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v21);
    v7 = v13;
    if ( v13 >= 0 )
    {
      do
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, v20);
        v7 = v13;
        if ( v13 < 0 )
        {
          v14 = 1487;
          goto LABEL_20;
        }
        v22 = 0LL;
        v15 = *(_QWORD *)(a1 + 64);
        v16 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 144LL);
        sub_18001DEC0(&v22);
        LOBYTE(v16) = v16(v15, v20, 0LL, &v22) >= 0;
        sub_1800D0A94(&v20, &v22);
        sub_18001DEC0(&v22);
      }
      while ( (_BYTE)v16 );
      v7 = sub_18041C008(v17, v21);
      if ( v7 >= 0 )
      {
        if ( a2 )
          SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
        sub_1801F2318((__int64)v24, 0);
        v7 = 0;
        goto LABEL_22;
      }
      if ( v7 == -2147287007 )
      {
        v7 = -2147287007;
        goto LABEL_22;
      }
      v18 = v7;
      v14 = 1498;
    }
    else
    {
      v14 = 1480;
LABEL_20:
      v18 = v13;
    }
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\propertreehost.cpp", v18);
LABEL_22:
    sub_18001DEC0(&v21);
    goto LABEL_23;
  }
  v8 = v6;
  v9 = 1469;
LABEL_5:
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\propertreehost.cpp", v8);
LABEL_24:
  std::stringbuf::~stringbuf(v24);
  return (unsigned int)v7;
}
