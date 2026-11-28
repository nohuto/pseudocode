/*
 * XREFs of ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18007A3B0
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x1800796A0 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180030E94 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddWindow(
        CBamThrottleSettings *this,
        HWND__ *hwnd,
        int inFocus,
        int minimized)
{
  CTrackedWindow *v8; // rax
  CTrackedWindow **v9; // rdx
  CTrackedWindow *v10; // rbx
  unsigned int v11; // esi
  std::vector<CTrackedWindow *> *p_windows; // rdi
  CTrackedWindow **Mylast; // rax
  __int64 v15; // rbx
  CTrackedWindow *window[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  window[1] = (CTrackedWindow *)-2LL;
  v8 = (CTrackedWindow *)operator new(0x10uLL, &std::nothrow);
  v10 = v8;
  window[0] = v8;
  if ( v8 )
  {
    v8->_hwnd = hwnd;
    v8->_inFocus = inFocus;
    v8->_minimized = minimized;
    v11 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0LL;
  }
  window[0] = v10;
  if ( v10 )
  {
    try
    {
      p_windows = &this->_windows;
      Mylast = this->_windows._Mylast;
      if ( window < Mylast && (v9 = window, p_windows->_Myfirst <= window) )
      {
        v15 = window - p_windows->_Myfirst;
        if ( Mylast == this->_windows._Myend )
          std::vector<CTrackedWindow *>::_Reserve(&this->_windows, (unsigned __int64)window);
        *this->_windows._Mylast = p_windows->_Myfirst[v15];
      }
      else
      {
        if ( Mylast == this->_windows._Myend )
          std::vector<CTrackedWindow *>::_Reserve(&this->_windows, (unsigned __int64)v9);
        *this->_windows._Mylast = v10;
      }
      ++this->_windows._Mylast;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             0x60Cu,
                             "shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp");
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
