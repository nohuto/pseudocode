/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18009F324
 * Callers:
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180063C5C (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800680E0 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18009747C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18009F2DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180200888 (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  _UNKNOWN **v4; // rbx
  BOOL v8; // r9d

  v3 = 0;
  v4 = &off_1805AFBD8;
  v8 = 1;
  do
  {
    if ( !v8 )
      break;
    if ( (a3 & (_DWORD)v4[1]) != 0 )
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v4)(a1, a2, *((unsigned int *)v4 - 2)) == 0;
    ++v3;
    v4 += 3;
  }
  while ( v3 < 9 );
  return v8;
}
