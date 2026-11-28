/*
 * XREFs of sub_180276800 @ 0x180276800
 * Callers:
 *     sub_180351840 @ 0x180351840 (sub_180351840.c)
 *     sub_180353B30 @ 0x180353B30 (sub_180353B30.c)
 *     sub_180496F50 @ 0x180496F50 (sub_180496F50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180276800(__int64 a1, _WORD *a2, int a3)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 2 * a3;
  v4 = 0;
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, _WORD *, int *))(*(_QWORD *)a1 + 88LL))(
         a1,
         0LL,
         L"_LabelFromReg",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v4;
}
