/*
 * XREFs of sub_18026DBD0 @ 0x18026DBD0
 * Callers:
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_1800B02F0 @ 0x1800B02F0 (sub_1800B02F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C20B8 @ 0x1800C20B8 (sub_1800C20B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D23C @ 0x18026D23C (sub_18026D23C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18026DBD0(__int64 a1, unsigned int a2, HBITMAP *a3)
{
  int v6; // ebx
  __int64 v7; // r8
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64 *); // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v6 = sub_1800C20B8(ppv, a1, v7, &v16);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v8 = ppv;
      v9 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 88LL);
      sub_18001D3AC(&v14);
      v6 = v9(v8, &v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v14 + 64LL))(
               v14,
               v16,
               a2,
               a2,
               3);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_180604C58, &v15);
          if ( v6 >= 0 )
            v6 = sub_18026D23C(v15, (__int64)ppv, a3);
          v10 = v15;
          if ( v15 )
          {
            v15 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      sub_18001D3AC(&v14);
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v6;
}
