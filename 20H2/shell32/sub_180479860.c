/*
 * XREFs of sub_180479860 @ 0x180479860
 * Callers:
 *     sub_1804726B0 @ 0x1804726B0 (sub_1804726B0.c)
 *     sub_180478E48 @ 0x180478E48 (sub_180478E48.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180478C94 @ 0x180478C94 (sub_180478C94.c)
 */

__int64 __fastcall sub_180479860(
        PCWSTR *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const WCHAR *a3,
        LPITEMIDLIST *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a2)(a2, &stru_1805F3690, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      v7 = sub_180478C94(a1, a3, a4);
      if ( v7 < 0 )
        return (unsigned int)SHParseDisplayName(a3, 0LL, a4, 0, 0LL);
    }
  }
  return (unsigned int)v7;
}
