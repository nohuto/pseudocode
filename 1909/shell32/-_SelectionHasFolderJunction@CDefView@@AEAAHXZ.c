/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1801DCCA0
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801D7650 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180072B3C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800AF5C4 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x1801C80C4 (-IsFolderJunction@@YAHPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  unsigned int v2; // ebx
  int Selection; // eax
  unsigned int v4; // eax
  unsigned int v5; // edi
  struct IShellItemArray *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem2 *v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 200) & 0x2000) != 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 131);
    SafeRelease<IShellItemArray>((__int64 *)this + 132);
  }
  Selection = CDefView::_GetSelection(this, 1, &v7);
  if ( Selection < 0 )
  {
    if ( Selection == -2147023728 )
      return 0;
  }
  else
  {
    if ( (int)IShellItemArray_GetEstimatedCount(v7, &v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          if ( (int)IShellItemArray_GetItemAt(v7, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8) < 0 )
          {
            v2 = 1;
          }
          else
          {
            v2 = IsFolderJunction(v8);
            ((void (__fastcall *)(struct IShellItem2 *))v8->lpVtbl->Release)(v8);
          }
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return v2;
}
