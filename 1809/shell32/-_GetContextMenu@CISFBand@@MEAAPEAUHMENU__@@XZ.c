/*
 * XREFs of ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x180507680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x180514200 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ.c)
 */

HMENU __fastcall CISFBand::_GetContextMenu(CISFBand *this)
{
  HMENU ContextMenu; // rbx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  ContextMenu = CSFToolbar::_GetContextMenu(this);
  if ( ContextMenu )
  {
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this - 12);
    if ( v3 )
    {
      if ( (**v3)(v3, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v5) >= 0 )
      {
        v7 = 0;
        v6 = 2LL;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
        if ( (v7 & 0x100) != 0 )
        {
          DeleteMenu(ContextMenu, 0, 0x400u);
          DeleteMenu(ContextMenu, 4u, 0);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return ContextMenu;
}
