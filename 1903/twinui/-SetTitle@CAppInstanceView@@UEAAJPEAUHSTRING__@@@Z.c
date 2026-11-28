/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18031C260
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18031F73C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

HRESULT __fastcall CAppInstanceView::SetTitle(CAppInstanceView *this, HSTRING__ *hstrTitle, bool a3)
{
  HRESULT result; // eax
  HSTRING__ *other; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::String strTitle; // [rsp+28h] [rbp-30h] BYREF

  other = hstrTitle;
  strTitle._hstring = hstrTitle;
  result = CAppInstanceView::_SetPickerLocationTitle((CAppInstanceView *)((char *)this - 80), &strTitle, a3);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize((Windows::Internal::String *)&this->_spsf, &other);
  return result;
}
