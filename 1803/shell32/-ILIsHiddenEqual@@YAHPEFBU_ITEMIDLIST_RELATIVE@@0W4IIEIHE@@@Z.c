/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180094350
 * Callers:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x180032508 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180032950 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180032EF8 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801960EC (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180034F00 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180035130 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180035350 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800355C0 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(unsigned __int16 *a1, unsigned __int16 *a2, int a3, unsigned __int64 a4)
{
  unsigned int *v5; // rbx
  _BOOL8 result; // rax
  unsigned int i; // ebp
  __int64 (__fastcall *v10)(unsigned __int16 *, unsigned __int16 *, __int64); // rax
  __int64 v11; // r8
  int v12; // eax

  v5 = (unsigned int *)&unk_180509390;
  result = 1LL;
  for ( i = 0; i < 9; ++i )
  {
    if ( !result )
      break;
    if ( (a3 & v5[4]) != 0 )
    {
      v10 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, __int64))*((_QWORD *)v5 + 1);
      v11 = *v5;
      if ( (char *)v10 == (char *)ILCompareHidden )
      {
        v12 = ILCompareHidden(a1, a2, v11);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenString )
      {
        v12 = ILCompareHiddenString(a1, a2, v11);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenStackData )
      {
        v12 = ILCompareHiddenStackData(a1, a2);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenLibraryEnum )
      {
        v12 = ILCompareHiddenLibraryEnum(a1, a2, v11, a4);
      }
      else
      {
        v12 = v10(a1, a2, v11);
      }
      result = v12 == 0;
    }
    v5 += 6;
  }
  return result;
}
