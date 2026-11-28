/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180032E14
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180032950 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180032EF8 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x18009BD40 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18014F418 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CAnyAlias *result; // rax
  __int64 v9; // rdi
  HDPA v10; // rax

  result = CChangeNotify::_FindAlias(a1, a2, a3);
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (struct CAnyAlias *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( result )
    {
      result = (struct CAnyAlias *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
      v9 = (__int64)result;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *(_DWORD *)(v9 + 112) = a4;
      *(_QWORD *)(v9 + 56) = a1;
      *(_DWORD *)(v9 + 44) = 1;
      *(_DWORD *)(v9 + 80) = 20;
      v10 = g_pfn_DPA_Create(21);
      *(_QWORD *)(v9 + 64) = v10;
      if ( !v10 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'((void *)v9);
      if ( (int)SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)(v9 + 16)) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'((void *)v9);
      if ( (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)(v9 + 96)) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'((void *)v9);
      result = (struct CAnyAlias *)CChangeNotify::_InsertAlias((__int64)a1, v9);
      if ( !(_DWORD)result || v9 == -8 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'((void *)v9);
    }
  }
  return result;
}
