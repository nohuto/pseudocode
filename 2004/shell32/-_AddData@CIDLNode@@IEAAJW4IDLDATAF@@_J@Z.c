/*
 * XREFs of ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800A884C
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x18027810C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLNode::_AddData(__int64 a1, int a2, __int64 a3)
{
  char *v6; // rcx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    *(_QWORD *)(a1 + 48) = a3;
    return 0LL;
  }
  else
  {
    v6 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *(_OWORD *)(v6 + 8) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      *((_DWORD *)v6 + 2) = a2;
      *((_QWORD *)v6 + 2) = a3;
      *(_QWORD *)v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = v6;
    }
    return v6 == 0LL ? 0x80004005 : 0;
  }
}
