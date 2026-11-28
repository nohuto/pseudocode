/*
 * XREFs of sub_1801E921C @ 0x1801E921C
 * Callers:
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9184 @ 0x1801E9184 (sub_1801E9184.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801E921C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, const IID *, __int64 *); // rdi
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, void *, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const IID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL);
  sub_18001D3AC((__int64 *)&v20);
  v5 = v4(a1, 0LL, &unk_1805F4668, &stru_1805F47A8, &v20);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    sub_18001D3AC(&v19);
    v5 = sub_1801E9184(v20, v6, &v19);
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      v7 = v19;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v19 + 64LL);
      sub_18001DEC0(&v16);
      v5 = v8(v7, 0LL, &stru_1805F5510, &v16);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v21);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_18001DEC0((__int64 *)&ppv);
          v5 = CoCreateInstance(&stru_1805F55C0, 0LL, 1u, &stru_1805F5510, &ppv);
          v9 = 0;
          if ( v5 >= 0 )
          {
            do
            {
              if ( v9 >= v21 )
                break;
              v18 = 0LL;
              v10 = v16;
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v16 + 32LL);
              sub_18001D3AC(&v18);
              v5 = v11(v10, v9, &unk_180627A40, &v18);
              if ( v5 >= 0 )
              {
                v17 = 0LL;
                v12 = v18;
                v13 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 120LL);
                sub_18001DEC0(&v17);
                v5 = v13(v12, &stru_1805F46A0, &v17);
                if ( v5 >= 0 )
                  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v17);
                sub_18001DEC0(&v17);
              }
              sub_18001D3AC(&v18);
              ++v9;
            }
            while ( v5 >= 0 );
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805F5500, a2);
          }
          sub_18001DEC0((__int64 *)&ppv);
        }
      }
      sub_18001DEC0(&v16);
    }
    sub_18001D3AC(&v19);
  }
  sub_18001D3AC((__int64 *)&v20);
  return (unsigned int)v5;
}
