/*
 * XREFs of sub_18038C520 @ 0x18038C520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038D2C0 @ 0x18038D2C0 (sub_18038D2C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18038C520(
        int a1,
        int a2,
        void (__fastcall ***a3)(_QWORD, void *, __int64 *),
        int a4,
        int a5,
        int a6)
{
  int v9; // r9d
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0;
  v12 = 0LL;
  if ( a3 )
  {
    (**a3)(a3, &unk_180638118, &v12);
    v9 = v12;
  }
  v10 = sub_18038D2C0(a1 - 16, a2, 0, v9, 0, a4, a5, a6);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v10;
}
