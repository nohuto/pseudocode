/*
 * XREFs of SHELL32_886 @ 0x18021C680
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802121B4 @ 0x1802121B4 (sub_1802121B4.c)
 *     sub_180216A4C @ 0x180216A4C (sub_180216A4C.c)
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 *     SHELL32_91 @ 0x18021BD80 (SHELL32_91.c)
 */

__int64 __fastcall SHELL32_886(HWND a1, __int64 a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)sub_180216A4C(a3) )
    {
      return !SHELL32_91() ? 0x80004005 : 0;
    }
    else if ( sub_1802121B4() )
    {
      v6 = CoCreateInstance(&stru_18064FF98, 0LL, 1u, &stru_180628688, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a3, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)sub_180216B34(a1, a2, a3);
    }
  }
  return (unsigned int)v6;
}
