/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006378
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006150 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180011200 (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18034129C (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(IUnknown *this, char a2)
{
  HWND v4; // rax
  IUnknown **v5; // rsi
  IUnknown *v6; // rcx
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-18h] BYREF

  if ( LOBYTE(this[22].__vftable) != a2 )
  {
    v4 = a2 ? (HWND)this[23].__vftable : 0LL;
    pRawInputDevices.dwFlags = (unsigned __int8)-(a2 != 0) + 33;
    *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
    pRawInputDevices.hwndTarget = v4;
    if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
    {
      v5 = (IUnknown **)&this[21];
      if ( a2 )
      {
        v6 = *v5;
        if ( *v5 )
        {
          *v5 = 0LL;
          ((void (__fastcall *)(IUnknown *))v6->Release)(v6);
        }
        if ( (int)CRawTouchProcessor::s_CreateInstance((const struct _GUID *)v6, (void **)&this[21].__vftable) < 0 )
        {
          CRawInputProvider::_RegisterForUsage((CRawInputProvider *)this, 0xDu, 0, 0x20u, 0);
        }
        else
        {
          IUnknown_SetSite(*v5, this);
          LOBYTE(this[22].__vftable) = a2;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&this[21]);
        LOBYTE(this[22].__vftable) = 0;
      }
    }
  }
}
