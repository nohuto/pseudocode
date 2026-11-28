/*
 * XREFs of sub_180449560 @ 0x180449560
 * Callers:
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180449560(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        int (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        char a4)
{
  unsigned int v6; // edi
  int (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx
  int (__fastcall *v8)(_QWORD, const IID *, __int64 *); // rbx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF

  v6 = 0;
  if ( (a4 & 4) != 0 )
  {
    v13 = 0LL;
    v10 = 0;
    v7 = **a2;
    sub_18001D3AC(&v13);
    if ( v7(a2, &stru_1805F4700, &v13) >= 0
      && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v13 + 144LL))(v13, &unk_180602468, &v10) >= 0
      && (unsigned int)(v10 - 4) <= 3 )
    {
      v12 = 0LL;
      v11 = 0;
      v8 = **a3;
      sub_18001D3AC(&v12);
      if ( v8(a3, &stru_1805F4700, &v12) >= 0
        && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v12 + 144LL))(v12, &unk_18064F638, &v11) >= 0
        && (v11 == 1 || (unsigned int)(v11 - 3) <= 4) )
      {
        v6 = -2144927676;
      }
      sub_18001D3AC(&v12);
    }
    sub_18001D3AC(&v13);
  }
  return v6;
}
