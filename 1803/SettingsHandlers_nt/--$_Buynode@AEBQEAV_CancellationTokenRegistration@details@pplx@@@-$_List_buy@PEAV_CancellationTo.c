/*
 * XREFs of ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x180103CD8
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180109C38 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1801088E8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 */

_QWORD *__fastcall std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  result = (_QWORD *)std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(a1);
  try
  {
    v6 = *a4;
    result[2] = *a4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v6,
      result);
    throw;
  }
  return result;
}
