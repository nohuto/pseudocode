/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000636C
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180005EA0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006060 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, char a2)
{
  DWORD v4; // edx
  HWND v5; // rax
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 178) != a2 )
  {
    v4 = (unsigned __int8)-(a2 != 0) + 1;
    if ( a2 )
      v5 = (HWND)*((_QWORD *)this + 23);
    else
      v5 = 0LL;
    pRawInputDevices.dwFlags = v4;
    *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
    pRawInputDevices.hwndTarget = v5;
    if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
      *((_BYTE *)this + 178) = a2;
  }
}
