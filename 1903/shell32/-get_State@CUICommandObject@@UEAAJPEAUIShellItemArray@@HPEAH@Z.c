/*
 * XREFs of ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18023E740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18023C2A0 (-_GetSelectionState@CUICommandObject@@AEAA-AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_State(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  CUICommandObject *v4; // rsi
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 2;
  v4 = (CUICommandObject *)((char *)this - 16);
  v7 = (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, _QWORD, int *))(*((_QWORD *)this - 2) + 88LL))(
         (char *)this - 16,
         *((_QWORD *)this - 1),
         a2,
         a3,
         &v9);
  if ( v7 >= 0 && (unsigned int)CUICommandObject::_GetSelectionState(v4, a2) != 1 )
    *a4 = v9;
  return (unsigned int)v7;
}
