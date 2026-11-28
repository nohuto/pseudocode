/*
 * XREFs of sub_18025796C @ 0x18025796C
 * Callers:
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 * Callees:
 *     sub_18003255C @ 0x18003255C (sub_18003255C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025796C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = sub_18003255C(a5, 0x100000u, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, __int64, const wchar_t *))(*(_QWORD *)v7 + 80LL))(
           v7,
           L".ShellClassInfo",
           L"DefaultDropEffect",
           0x100000LL,
           L"4");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
