/*
 * XREFs of sub_18012CB90 @ 0x18012CB90
 * Callers:
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18012CAB4 @ 0x18012CAB4 (sub_18012CAB4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012CB90(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  IID v16; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  sub_18001D3AC(&v15);
  v2 = (****(__int64 (__fastcall *****)(_QWORD, const IID *, __int64 *))a1)(**(_QWORD **)a1, &stru_1805FF4C0, &v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = v15;
    sub_18001D3AC((__int64 *)&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v4 + 32LL))(
           v4,
           &v14);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 230, (int)"shell\\lib\\dui\\cpnavlinks.cpp", v5);
LABEL_15:
      sub_18001D3AC((__int64 *)&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    v6 = v14;
    sub_18001D3AC(&v13);
    v7 = (**v6)(v6, &riid, &v13);
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 233, (int)"shell\\lib\\dui\\cpnavlinks.cpp", v7);
LABEL_14:
      sub_18001D3AC(&v13);
      goto LABEL_15;
    }
    v12 = 0LL;
    v8 = v13;
    sub_18001D3AC(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &stru_1805F47A8, &v12);
    v3 = v9;
    if ( v9 >= 0 )
    {
      v16 = stru_180602260;
      v9 = SHCORE_142(v12, &v16);
      v3 = v9;
      if ( v9 >= 0 )
      {
        sub_18012CAB4((int *)(*(_QWORD *)(a1 + 8) + 4LL), (__int128 *)&v16);
        v3 = 0;
        goto LABEL_13;
      }
      v10 = 239;
    }
    else
    {
      v10 = 236;
    }
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\lib\\dui\\cpnavlinks.cpp", v9);
LABEL_13:
    sub_18001D3AC(&v12);
    goto LABEL_14;
  }
  sub_18006CA9C((int)retaddr, 227, (int)"shell\\lib\\dui\\cpnavlinks.cpp", v2);
LABEL_16:
  sub_18001D3AC(&v15);
  return v3;
}
