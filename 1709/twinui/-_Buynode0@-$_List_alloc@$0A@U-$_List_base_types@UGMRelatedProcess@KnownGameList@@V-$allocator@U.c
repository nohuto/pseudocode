/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x1801D621C
 * Callers:
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D26CC (--$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@-$_List_buy@UGMRelatedProcess@KnownGameList@@V-.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<KnownGameList::GMRelatedProcess,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *this,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Next,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Prev)
{
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *result; // rax

  result = (std::_List_node<KnownGameList::GMRelatedProcess,void *> *)operator new(0x50uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  try
  {
    result->_Next = _Next;
    if ( result != (std::_List_node<KnownGameList::GMRelatedProcess,void *> *)-8LL )
      result->_Prev = _Prev;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
