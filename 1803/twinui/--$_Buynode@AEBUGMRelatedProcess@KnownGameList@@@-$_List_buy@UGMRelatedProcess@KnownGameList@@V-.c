/*
 * XREFs of ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x180119154
 * Callers:
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x180119EC8 (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x180119BD0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 */

__int64 __fastcall std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(a1);
  try
  {
    *(_OWORD *)(result + 16) = *(_OWORD *)a4;
    *(_OWORD *)(result + 32) = *(_OWORD *)(a4 + 16);
    *(_OWORD *)(result + 48) = *(_OWORD *)(a4 + 32);
    *(_QWORD *)(result + 64) = *(_QWORD *)(a4 + 48);
    *(_DWORD *)(result + 72) = *(_DWORD *)(a4 + 56);
    *(_WORD *)(result + 76) = *(_WORD *)(a4 + 60);
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
