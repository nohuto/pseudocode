/*
 * XREFs of ??0?$CComQIPtr@UIFsiDirectoryItem@@$1?_GUID_2c941fdc_975b_59be_a960_9a2a262853a5@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27D29
 * Callers:
 *     ?_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PAPAU3@@Z @ 0x69A2D3AA (-_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall ATL::CComQIPtr<IFsiDirectoryItem,&__s_GUID const _GUID_2c941fdc_975b_59be_a960_9a2a262853a5>::CComQIPtr<IFsiDirectoryItem,&__s_GUID const _GUID_2c941fdc_975b_59be_a960_9a2a262853a5>(
        _DWORD *this,
        _DWORD **a2)
{
  *this = 0;
  if ( a2 )
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a2)(
      **a2,
      a2,
      &_GUID_2c941fdc_975b_59be_a960_9a2a262853a5,
      this);
  return this;
}
