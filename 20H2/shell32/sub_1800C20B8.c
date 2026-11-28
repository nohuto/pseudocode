/*
 * XREFs of sub_1800C20B8 @ 0x1800C20B8
 * Callers:
 *     sub_1800C6160 @ 0x1800C6160 (sub_1800C6160.c)
 *     sub_18026DBD0 @ 0x18026DBD0 (sub_18026DBD0.c)
 *     sub_180485CE8 @ 0x180485CE8 (sub_180485CE8.c)
 *     sub_18051CEB8 @ 0x18051CEB8 (sub_18051CEB8.c)
 *     sub_18057F930 @ 0x18057F930 (sub_18057F930.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C20B8(void *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( !a1 )
  {
    sub_18001D3AC((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    if ( v6 < 0 )
      goto LABEL_10;
    a1 = ppv;
  }
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)a1 + 168LL))(
         a1,
         a2,
         0LL,
         0LL,
         &v10);
  if ( v6 >= 0 )
    v6 = (**v10)(v10, &unk_180604C58, a4);
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v7)[2])(v7);
  }
LABEL_10:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v6;
}
