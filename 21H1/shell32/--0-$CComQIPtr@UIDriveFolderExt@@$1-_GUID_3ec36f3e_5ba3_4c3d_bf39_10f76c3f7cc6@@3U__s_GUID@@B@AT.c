/*
 * XREFs of ??0?$CComQIPtr@UIDriveFolderExt@@$1?_GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27CF9
 * Callers:
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall ATL::CComQIPtr<IDriveFolderExt,&__s_GUID const _GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6>::CComQIPtr<IDriveFolderExt,&__s_GUID const _GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6>(
        _DWORD *this,
        _DWORD **a2)
{
  *this = 0;
  if ( a2 )
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**a2)(
      **a2,
      a2,
      &_GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6,
      this);
  return this;
}
