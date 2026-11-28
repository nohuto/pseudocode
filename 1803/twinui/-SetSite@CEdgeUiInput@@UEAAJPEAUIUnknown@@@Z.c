/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180184860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180184D80 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180186C44 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // al
  bool v6; // di
  HWND v7; // rcx
  IUnknown *v8; // rcx
  IUnknown **v9; // rdi
  __int64 v10; // rdx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 16);
  v5 = 1;
  v6 = !*((_QWORD *)this + 2) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      v7 = (HWND)*((_QWORD *)this + 17);
      if ( v7 )
      {
        DestroyWindow(v7);
        v8 = (IUnknown *)*((_QWORD *)this + 14);
        *((_QWORD *)this + 17) = 0LL;
        if ( v8 )
          IUnknown_SetSite(v8, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
    if ( v6 )
    {
      CEdgeUiInput::_CreateInputWindow(this);
      if ( *((_DWORD *)this + 32) <= 3u )
      {
        v9 = (IUnknown **)((char *)this + 112);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
        Instance = EdgeUiHint_CreateInstance(*((unsigned int *)this + 32), v10, (char *)this + 112);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            236LL,
            (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
            (const char *)(unsigned int)Instance);
        if ( *v9 )
          IUnknown_SetSite(*v9, (IUnknown *)this);
      }
    }
  }
  return 0LL;
}
