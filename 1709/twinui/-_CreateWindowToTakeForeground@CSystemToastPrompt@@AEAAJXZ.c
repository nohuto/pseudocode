/*
 * XREFs of ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x18033B764
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x18033B400 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSystemToastPrompt::_CreateWindowToTakeForeground(CSystemToastPrompt *this)
{
  HWND__ *hwndToTakeForeground; // rcx
  CAutoHandle<void *> *p_shForegroundWindowInit; // rdi
  HANDLE EventW; // rsi
  char *obj; // rcx
  HRESULT result; // eax
  unsigned int index; // [rsp+40h] [rbp+8h] BYREF

  hwndToTakeForeground = this->_hwndToTakeForeground;
  if ( hwndToTakeForeground )
  {
    SendMessageW(hwndToTakeForeground, 0x10u, 0LL, 0LL);
    this->_hwndToTakeForeground = 0LL;
  }
  p_shForegroundWindowInit = &this->_shForegroundWindowInit;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  obj = (char *)this->_shForegroundWindowInit._obj;
  this->_shForegroundWindowInit._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  p_shForegroundWindowInit->_obj = EventW;
  if ( EventW || (result = ResultFromKnownLastError(), result >= 0) )
  {
    this->_hrForegroundWindowInit = 0;
    if ( SHCreateThread(CSystemToastPrompt::s_WindowToTakeForegroundThread, this, 4u, 0LL) )
    {
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &p_shForegroundWindowInit->_obj, &index);
      if ( result >= 0 )
        return this->_hrForegroundWindowInit;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
