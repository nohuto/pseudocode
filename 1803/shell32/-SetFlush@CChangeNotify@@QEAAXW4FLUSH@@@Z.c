/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036E30 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18014D294 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18014F34C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CChangeNotify::SetFlush(__int64 a1, int a2)
{
  UINT_PTR v2; // rdx
  UINT v3; // r8d
  int result; // eax

  switch ( a2 )
  {
    case 1:
      goto LABEL_9;
    case 2:
      v2 = 2LL;
      *(_DWORD *)(a1 + 92) = 1;
      v3 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
    case 3:
      v2 = 2LL;
      v3 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
    case 4:
      goto LABEL_9;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
LABEL_9:
      *(_DWORD *)(a1 + 96) = 1;
      v3 = 1000;
      if ( a2 != 6 )
        v3 = 500;
      v2 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v2, v3, 0LL);
  }
  return result;
}
