/*
 * XREFs of ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C8580
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1801CA3A0 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180093450 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::OnMenuCommand(HWND *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CDefView::GetSearchText((CDefView *)this, (char *)v5, 0x104u);
  if ( (int)result >= 0 )
    return WWMenuCommand(v5, a2, this[55]);
  return result;
}
