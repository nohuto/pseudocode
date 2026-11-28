/*
 * XREFs of ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x180052690
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805270D0 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180049210 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180089244 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuStaticToolbar::v_UpdateIconSize(CMenuStaticToolbar *this, int a2, int a3)
{
  int v3; // eax
  HWND v6; // rcx
  BOOL v7; // esi
  signed int i; // edi
  LPARAM v10; // r9
  void *ppvObj; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-18h] BYREF

  v3 = *((_DWORD *)this + 13);
  if ( a2 == -1 )
    a2 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = a2;
  v6 = (HWND)*((_QWORD *)this + 2);
  v7 = v3 != a2;
  if ( v6 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      for ( i = 0; !(unsigned int)CMenuStaticToolbar::CallCB(this, i, 0x31u, (unsigned __int64)&lParam, (__int64)&v12); ++i )
      {
        v10 = v12;
        if ( *((_DWORD *)this + 13) == 2 )
          v10 = lParam;
        SendMessageW(*((HWND *)this + 2), 0x430u, i, v10);
      }
      if ( !i
        && SHGetImageList(*((_DWORD *)this + 13) != 2 ? 3 : 0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj) >= 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x430u, 0LL, (LPARAM)ppvObj);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v7;
}
