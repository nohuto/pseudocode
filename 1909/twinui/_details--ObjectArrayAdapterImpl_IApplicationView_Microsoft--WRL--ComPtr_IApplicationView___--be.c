/*
 * XREFs of _details::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView___::begin_::_1_::dtor$0 @ 0x1800DD648
 * Callers:
 *     <none>
 * Callees:
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x180096750 (--1Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView___::begin_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::~Iterator(*(_QWORD *)(a2 + 88));
  }
  return result;
}
