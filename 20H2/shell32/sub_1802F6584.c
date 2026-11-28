/*
 * XREFs of sub_1802F6584 @ 0x1802F6584
 * Callers:
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 *     sub_1802F61BC @ 0x1802F61BC (sub_1802F61BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802F6584(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, void *, const IID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 v19; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v23; // [rsp+50h] [rbp-39h]
  _BYTE v24[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v25[24]; // [rsp+80h] [rbp-9h] BYREF
  int v26; // [rsp+98h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !a2 )
    return 0LL;
  sub_1802F61BC((__int64)v24, (__int64)"CCommonPlaceFolder::_DeleteQueryResults");
  v19 = 0LL;
  sub_18001D3AC(&v19);
  v8 = sub_180213ECC(0LL, 0x100614u, v7, (__int64)&v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v18 = 0LL;
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)a1 + 56LL);
        sub_18001DEC0(&v18);
        v13 = v12(a1, a3, v11, &unk_1805F5A70, &v18);
        v9 = v13;
        if ( v13 < 0 )
          break;
        v17 = 0LL;
        v14 = v18;
        v15 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v18 + 72LL);
        sub_18001D3AC(&v17);
        v16 = v15(v14, &unk_180632F20, &stru_1805F4700, &v17);
        v9 = v16;
        if ( v16 < 0 )
        {
          sub_18006CA9C((int)retaddr, 517, (int)"shell\\shell32\\placesfldr.cpp", v16);
          sub_18001D3AC(&v17);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 144LL))(v19, v17, 0LL);
        sub_18001D3AC(&v17);
        sub_18001DEC0(&v18);
        if ( ++v11 >= a2 )
          goto LABEL_9;
      }
      sub_18006CA9C((int)retaddr, 514, (int)"shell\\shell32\\placesfldr.cpp", v13);
LABEL_14:
      sub_18001DEC0(&v18);
      goto LABEL_16;
    }
LABEL_9:
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 168LL))(v19);
    v9 = v8;
    if ( v8 >= 0 )
    {
      dwItem1_6 = 0;
      v23 = 0;
      dwItem1 = 10;
      dwItem1_2 = 15;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 523;
  }
  else
  {
    v10 = 509;
  }
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_16:
  sub_18001D3AC(&v19);
  if ( v26 )
    sub_1800496AC((__int64)v25);
  sub_180084290((__int64)v24);
  return v9;
}
