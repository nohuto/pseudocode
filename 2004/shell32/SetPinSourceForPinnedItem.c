/*
 * XREFs of SetPinSourceForPinnedItem @ 0x1804775B8
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800752AC (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180476100 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804768E0 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180479780 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1801BB434 (ILExpungeRemovedHiddenIDs.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801E9C84 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2, int a3)
{
  unsigned int v3; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  WCHAR *v10; // rbx
  unsigned __int16 *v11; // rax

  v3 = 0;
  *a2 = 0LL;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              return (unsigned int)-2147024809;
            v10 = (WCHAR *)L"SCOOBEPinned";
          }
          else
          {
            v10 = (WCHAR *)L"OOBEPinned";
          }
        }
        else
        {
          v10 = (WCHAR *)L"EnterprisePinned";
        }
      }
      else
      {
        v10 = (WCHAR *)L"OEMPinned";
      }
    }
    else
    {
      v10 = (WCHAR *)L"SystemPinned";
    }
  }
  else
  {
    v10 = (WCHAR *)L"UserPinned";
  }
  v11 = ILFindHiddenIDOn(&a1->mkid.cb, -1091633122);
  if ( v11 )
  {
    *((_DWORD *)v11 + 1) = -1091633152;
    ILExpungeRemovedHiddenIDs(a1);
  }
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)a1, -1091633122, v10);
  return v3;
}
