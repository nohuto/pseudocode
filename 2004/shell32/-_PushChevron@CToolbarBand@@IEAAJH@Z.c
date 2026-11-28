/*
 * XREFs of ?_PushChevron@CToolbarBand@@IEAAJH@Z @ 0x180533870
 * Callers:
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180533558 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CToolbarBand::_PushChevron(CToolbarBand *this)
{
  if ( *((_DWORD *)this + 23) == -1 )
    return 2147549183LL;
  else
    return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 3LL);
}
