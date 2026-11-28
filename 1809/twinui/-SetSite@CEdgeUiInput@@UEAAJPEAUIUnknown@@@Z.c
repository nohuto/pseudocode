/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18002D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C624 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18002D4BC (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  char v5; // al
  bool v6; // di
  IUnknown **v8; // rdi
  __int64 v9; // rdx
  int Instance; // eax
  HWND v11; // rcx
  IUnknown *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 16);
  v5 = 1;
  v6 = !*((_QWORD *)this + 2) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      v11 = (HWND)*((_QWORD *)this + 17);
      if ( v11 )
      {
        DestroyWindow(v11);
        v12 = (IUnknown *)*((_QWORD *)this + 14);
        *((_QWORD *)this + 17) = 0LL;
        if ( v12 )
          IUnknown_SetSite(v12, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
    if ( v6 )
    {
      CEdgeUiInput::_CreateInputWindow(this);
      if ( *((_DWORD *)this + 32) <= 3u )
      {
        v8 = (IUnknown **)((char *)this + 112);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
        Instance = EdgeUiHint_CreateInstance(*((_DWORD *)this + 32), v9, (_QWORD *)this + 14);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEC,
            (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
            (const char *)(unsigned int)Instance);
        if ( *v8 )
          IUnknown_SetSite(*v8, (IUnknown *)this);
      }
    }
  }
  return 0LL;
}
