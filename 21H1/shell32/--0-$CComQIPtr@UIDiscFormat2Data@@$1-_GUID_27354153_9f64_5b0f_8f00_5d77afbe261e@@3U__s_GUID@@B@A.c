/*
 * XREFs of ??0?$CComQIPtr@UIDiscFormat2Data@@$1?_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27C99
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881 (-OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall ATL::CComQIPtr<IDiscFormat2Data,&__s_GUID const _GUID_27354153_9f64_5b0f_8f00_5d77afbe261e>::CComQIPtr<IDiscFormat2Data,&__s_GUID const _GUID_27354153_9f64_5b0f_8f00_5d77afbe261e>(
        _DWORD *this,
        _DWORD **a2)
{
  *this = 0;
  if ( a2 )
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a2)(
      **a2,
      a2,
      &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
      this);
  return this;
}
