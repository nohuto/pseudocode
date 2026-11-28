/*
 * XREFs of ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x18012881C
 * Callers:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x180129250 (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18012C650 (-SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x180190B84 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *result; // rax

  result = (_QWORD *)std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(a1);
  try
  {
    result[2] = 0LL;
    if ( result + 2 != a4 )
    {
      result[2] = *a4;
      *a4 = 0LL;
    }
    result[3] = a4[1];
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
