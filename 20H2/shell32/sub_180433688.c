/*
 * XREFs of sub_180433688 @ 0x180433688
 * Callers:
 *     sub_1804339BC @ 0x1804339BC (sub_1804339BC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180433688(__int64 a1, unsigned int a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, const IID *, __int64 *); // rdi
  int v9; // eax
  int v10; // edx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_180602F58, 0LL, 1u, &stru_180644320, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 193;
      goto LABEL_5;
    }
    v13 = 0LL;
    v7 = ppv;
    v8 = **(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv;
    sub_18001D3AC(&v13);
    v9 = v8(v7, &stru_1805F3690, &v13);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, a1, 1LL);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v10 = 202;
    }
    else
    {
      v10 = 201;
    }
    sub_18006CA9C((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h", v9);
LABEL_12:
    sub_18001D3AC(&v13);
    goto LABEL_13;
  }
  v6 = 192;
LABEL_5:
  sub_18006CA9C((int)retaddr, v6, (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h", v4);
LABEL_13:
  sub_18001D3AC((__int64 *)&ppv);
  return v5;
}
