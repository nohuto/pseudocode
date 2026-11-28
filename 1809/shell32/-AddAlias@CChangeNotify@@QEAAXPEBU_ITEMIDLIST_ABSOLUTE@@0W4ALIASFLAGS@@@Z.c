/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180025814
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x180025908 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180040114 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18024FB88 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CAnyAlias *result; // rax
  struct CAnyAlias *v9; // rbx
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
      v9 = result;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *((_DWORD *)v9 + 28) = a4;
      *((_QWORD *)v9 + 7) = a1;
      *((_DWORD *)v9 + 11) = 1;
      *((_DWORD *)v9 + 20) = 20;
      v10 = g_pfn_DPA_Create(21);
      *((_QWORD *)v9 + 8) = v10;
      if ( !v10 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)v9 + 2) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)v9 + 12) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      result = (struct CAnyAlias *)CChangeNotify::_InsertAlias(a1, v9);
      if ( !(_DWORD)result || v9 == (struct CAnyAlias *)-8LL )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    }
  }
  return result;
}
