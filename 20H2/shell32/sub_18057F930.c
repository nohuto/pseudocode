/*
 * XREFs of sub_18057F930 @ 0x18057F930
 * Callers:
 *     sub_18057BDAC @ 0x18057BDAC (sub_18057BDAC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C20B8 @ 0x1800C20B8 (sub_1800C20B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804851A4 @ 0x1804851A4 (sub_1804851A4.c)
 *     sub_180485DDC @ 0x180485DDC (sub_180485DDC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18057F930(__int64 a1, __int64 a2, __int64 a3, HBITMAP *a4)
{
  HRESULT v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // edx
  __int64 v15; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
  v9 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C((int)retaddr, 371, (int)"shell\\shell32\\banners\\datamodel.cpp", v7);
    goto LABEL_15;
  }
  v18 = 0LL;
  v10 = sub_1800C20B8(ppv, a2, v8, &v18);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    v11 = sub_180485DDC(ppv, v18, a3, 0LL, &v19);
    v9 = v11;
    v13 = v19;
    if ( v11 >= 0 )
    {
      v11 = sub_1804851A4(ppv, v19, a4, v12);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = 0;
LABEL_11:
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_13;
      }
      v14 = 379;
    }
    else
    {
      v14 = 377;
    }
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
    goto LABEL_11;
  }
  sub_18006CA9C((int)retaddr, 374, (int)"shell\\shell32\\banners\\datamodel.cpp", v10);
LABEL_13:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_15:
  sub_18001D3AC((__int64 *)&ppv);
  return v9;
}
