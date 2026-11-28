/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1801088E8
 * Callers:
 *     ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x180103CD8 (--$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PEAV_CancellationTo.c)
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x1801538AC (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180153D60 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1801590EC (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  result = operator new(0x18uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    result[1] = a3;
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
