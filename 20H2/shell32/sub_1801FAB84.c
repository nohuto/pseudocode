/*
 * XREFs of sub_1801FAB84 @ 0x1801FAB84
 * Callers:
 *     sub_180201390 @ 0x180201390 (sub_180201390.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F654C @ 0x1801F654C (sub_1801F654C.c)
 *     sub_1801FA08C @ 0x1801FA08C (sub_1801FA08C.c)
 *     sub_1802003CC @ 0x1802003CC (sub_1802003CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FAB84(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  if ( (int)sub_1801FA08C(a1, &pv, v7) >= 0 && v7[0] )
  {
    v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 552);
    if ( !v5 || (**v5)(v5, &unk_180650088, &v8) < 0 )
      goto LABEL_18;
    if ( !a2 || (sub_1801F654C(a1, 0x20000000u) & 0x20000000) == 0 || (unsigned int)sub_1802003CC(a1) )
      v4 = 6148;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !v4 )
    {
LABEL_18:
      if ( a2 && (unsigned int)sub_1802003CC(a1) )
        v4 = 6150;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
