/*
 * XREFs of ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1800D4AA8
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D7EDC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1800D74C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 */

__int64 __fastcall std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(a1);
  *(_QWORD *)(result + 16) = *a4;
  return result;
}
