/*
 * XREFs of sub_1802F5100 @ 0x1802F5100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026FB0C @ 0x18026FB0C (sub_18026FB0C.c)
 *     sub_1802F61BC @ 0x1802F61BC (sub_1802F61BC.c)
 *     sub_1802F645C @ 0x1802F645C (sub_1802F645C.c)
 *     sub_1802F651C @ 0x1802F651C (sub_1802F651C.c)
 *     sub_1802F6984 @ 0x1802F6984 (sub_1802F6984.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802F5100(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, const IID *, __int64 *); // rdi
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int (__fastcall ***v14)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  __int64 v18; // [rsp+28h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  int v20; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v22[24]; // [rsp+60h] [rbp+7h] BYREF
  int v23; // [rsp+78h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  sub_1802F61BC(v21, "CCommonPlaceFolder::GetState");
  if ( !(unsigned __int8)sub_1802F651C(a1 - 104) )
  {
    v7 = 0;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    v7 = -2147483638;
    goto LABEL_23;
  }
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &guidService, &stru_1805FDD10, &ppvOut);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_18001DEC0(&v18);
    v11 = v10(v9, &stru_1805F46A0, &v18);
    v7 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 395, (int)"shell\\shell32\\placesfldr.cpp", v11);
LABEL_21:
      sub_18001DEC0(&v18);
      goto LABEL_22;
    }
    if ( (unsigned __int8)sub_1802F645C(v18) )
    {
      *a4 = 0;
      v17 = 0LL;
      v12 = sub_1802F6984(v18, &v17);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 402;
        goto LABEL_14;
      }
      v12 = sub_18026FB0C(v17, 0LL, &v20);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 405;
LABEL_14:
        sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\placesfldr.cpp", v12);
        v14 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v14)[2])(v14);
        }
        goto LABEL_21;
      }
      if ( v20 )
        *a4 |= 8u;
      v15 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
      }
    }
    v7 = 0;
    goto LABEL_21;
  }
  sub_18006CA9C((int)retaddr, 393, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_22:
  sub_18001D3AC((__int64 *)&ppvOut);
LABEL_23:
  if ( v23 )
    sub_1800496AC((__int64)v22);
  sub_180084290((__int64)v21);
  return v7;
}
