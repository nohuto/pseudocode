/*
 * XREFs of ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180060004
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180016B0C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180067590 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18027DE88 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CChangeNotify::SetFlush(__int64 a1, int a2)
{
  int result; // eax
  UINT_PTR v3; // rdx
  UINT v4; // r8d

  switch ( a2 )
  {
    case 1:
LABEL_9:
      *(_DWORD *)(a1 + 100) = 1;
      v4 = 1000;
      if ( a2 != 6 )
        v4 = 500;
      v3 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 2:
      *(_DWORD *)(a1 + 96) = 1;
      v3 = 2LL;
      v4 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 3:
      v3 = 2LL;
      v4 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 4:
      goto LABEL_9;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_9;
  }
  return result;
}
