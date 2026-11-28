/*
 * XREFs of sub_18027FA70 @ 0x18027FA70
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_18027D934 @ 0x18027D934 (sub_18027D934.c)
 *     sub_1802803E0 @ 0x1802803E0 (sub_1802803E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027FA70(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 == -1 )
  {
    sub_1801B9FAC(
      (int)retaddr,
      4523,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    __debugbreak();
  }
  KillTimer(*(HWND *)(a1 + 24), a2);
  v5 = a1 + 64;
  v6 = 0LL;
  while ( 1 )
  {
    result = sub_1802803E0(&v5);
    if ( !(_DWORD)result )
      break;
    v7 = 0LL;
    if ( (int)sub_18027D934((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v6 + 8), &v7) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 120LL))(v7);
    }
    sub_18001D3AC(&v7);
  }
  return result;
}
