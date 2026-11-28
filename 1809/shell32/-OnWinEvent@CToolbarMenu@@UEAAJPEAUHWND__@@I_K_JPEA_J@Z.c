/*
 * XREFs of ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180526A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BE400 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x180526BBC (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 */

__int64 __fastcall CToolbarMenu::OnWinEvent(
        CToolbarMenu *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam,
        __int64 *a6)
{
  HWND v8; // rbx
  HWND Parent; // rax
  __int64 result; // rax
  __int64 v11; // rax
  HWND v12; // rax

  if ( a3 != 78 )
  {
    if ( a3 == 273 )
    {
      v8 = (HWND)*((_QWORD *)this + 16);
      Parent = GetParent(v8);
      PostMessageW(Parent, 0x111u, a4, (LPARAM)v8);
      CToolbarMenu::_CancelMenu(this);
      return 0LL;
    }
    return CMenuToolbarBase::OnWinEvent((HWND *)this, a2, a3, a4, lParam, a6);
  }
  if ( *(_DWORD *)(lParam + 16) != -710 )
    return CMenuToolbarBase::OnWinEvent((HWND *)this, a2, a3, a4, lParam, a6);
  v11 = *((_QWORD *)this + 16);
  *((_DWORD *)this + 34) |= 1u;
  *(_QWORD *)lParam = v11;
  MapWindowPoints(*((HWND *)this + 2), *((HWND *)this + 16), (LPPOINT)(lParam + 80), 2u);
  v12 = GetParent(*((HWND *)this + 16));
  *a6 = SendMessageW(v12, 0x4Eu, a4, lParam);
  CToolbarMenu::_CancelMenu(this);
  result = 0LL;
  *((_DWORD *)this + 34) &= ~1u;
  return result;
}
