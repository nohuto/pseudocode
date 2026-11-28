/*
 * XREFs of sub_18009DCCC @ 0x18009DCCC
 * Callers:
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 *     sub_18041BCF0 @ 0x18041BCF0 (sub_18041BCF0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009DEB8 @ 0x18009DEB8 (sub_18009DEB8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18009DCCC(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, void *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v12; // edx
  int v13; // edx
  __int64 v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h] BYREF
  _DWORD v16[4]; // [rsp+38h] [rbp-29h] BYREF
  int v17[24]; // [rsp+48h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v3 = **v2;
  sub_18001D3AC(&v15);
  v4 = v3(v2, &unk_1805F75A8, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 315;
LABEL_13:
    sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\propertreehost.cpp", v4);
    goto LABEL_10;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 8LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 320;
    goto LABEL_13;
  }
  v14 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
  v7 = **v6;
  sub_18001D3AC(&v14);
  v8 = v7(v6, &unk_1805F8748, &v14);
  v5 = v8;
  if ( v8 < 0 )
  {
    v13 = 323;
  }
  else
  {
    v9 = ((unsigned __int8)sub_18009DEB8() != 0) + 3;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, v17);
    v5 = v8;
    if ( v8 < 0 )
    {
      v13 = 333;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 56LL))(v15, v16);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v10 = abs32(v17[0]);
        if ( (int)(v9 * v16[0]) < v10 )
          v9 = v10 / v16[0] + 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, v9);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, 8LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 8LL);
        v5 = 0;
        goto LABEL_9;
      }
      v13 = 335;
    }
  }
  sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\propertreehost.cpp", v8);
LABEL_9:
  sub_18001D3AC(&v14);
LABEL_10:
  sub_18001D3AC(&v15);
  return v5;
}
