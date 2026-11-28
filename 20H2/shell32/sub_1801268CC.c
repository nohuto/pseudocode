/*
 * XREFs of sub_1801268CC @ 0x1801268CC
 * Callers:
 *     sub_18039E8A0 @ 0x18039E8A0 (sub_18039E8A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BCC94 @ 0x1801BCC94 (sub_1801BCC94.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1801268CC(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180607C20, &stru_1806061A0, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (a1 + 120) & -(__int64)(a1 != 0));
  v11 = 0LL;
  sub_18001DEC0(&v11);
  v5 = sub_1801BCC94(a1, a2, v4, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = *(_QWORD *)(a1 + 88);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 24LL);
    sub_1800B14A0((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = v8(v7, 34013195LL, 0LL, &v13);
    v6 = v9;
    if ( v9 >= 0 )
      v6 = CheckSmartScreenWithAltFile(
             v11,
             *(_QWORD *)(a1 + 128),
             v13,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 88),
             *(_DWORD *)(a1 + 64));
    else
      sub_18006CA9C((int)retaddr, 1157, (int)"shell\\shell32\\discimagemount.cpp", v9);
    sub_1800B14A0((__int64)&v13);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1154, (int)"shell\\shell32\\discimagemount.cpp", v5);
  }
  sub_18001DEC0(&v11);
  sub_18001D3AC((__int64 *)&ppvOut);
  return v6;
}
