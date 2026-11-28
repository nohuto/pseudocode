/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180127210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180084204 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180127BE0 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180128148 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        IPopupWindow *__formal,
        IPopupCommand *pCommand)
{
  int v4; // edi
  HRESULT v5; // eax
  unsigned int LastError; // ebx
  unsigned __int64 cchStringData; // rax
  SIZE_T v8; // rbx
  HGLOBAL v9; // rax
  const char *v10; // r9
  wchar_t *v11; // rax
  HRESULT v12; // eax
  const char *v13; // r9
  const char *v14; // r9
  unsigned int v15; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > errorMessage; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int resid; // [rsp+70h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&GlobalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > global; // [rsp+78h] [rbp+38h]

  v4 = pCommand->get_ID(pCommand, &resid);
  if ( v4 >= 0 )
  {
    if ( resid == 10617 )
    {
      this->_dismissMethod = AEDM_CLOSE;
    }
    else
    {
      if ( resid == 13648 )
      {
        memset(&errorMessage, 0, sizeof(errorMessage));
        v5 = CActivationErrorPopup::_GetErrorMessage(this, &errorMessage);
        LastError = v5;
        if ( v5 >= 0 )
        {
          cchStringData = errorMessage._cchStringData;
          if ( errorMessage._cchStringData == -1LL )
          {
            if ( errorMessage._pszStringData )
            {
              do
                ++cchStringData;
              while ( errorMessage._pszStringData[cchStringData] );
            }
            else
            {
              cchStringData = 0LL;
            }
            errorMessage._cchStringData = cchStringData;
          }
          v8 = 2 * cchStringData + 2;
          v9 = GlobalAlloc(2u, v8);
          global.m_ptr = v9;
          if ( v9 )
          {
            v11 = (wchar_t *)GlobalLock(v9);
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                    &errorMessage,
                    v11,
                    v8);
            LastError = v12;
            if ( v12 >= 0 )
            {
              if ( OpenClipboard(0LL) )
              {
                if ( EmptyClipboard() )
                {
                  if ( SetClipboardData(0xDu, global.m_ptr) )
                  {
                    GlobalUnlock(global.m_ptr);
                    global.m_ptr = 0LL;
                    CloseClipboard();
                    if ( global.m_ptr )
                      GlobalFree(global.m_ptr);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&errorMessage);
                    return (unsigned int)v4;
                  }
                  v15 = 2230;
                }
                else
                {
                  v15 = 2229;
                }
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              v15,
                              "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v14);
                CloseClipboard();
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              0x8B0u,
                              "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v13);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x8AFu,
                "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                v12);
            }
            GlobalUnlock(global.m_ptr);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          0x8A7u,
                          "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v10);
          }
          if ( global.m_ptr )
            GlobalFree(global.m_ptr);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x8A4u,
            "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            v5);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&errorMessage);
        return LastError;
      }
      this->_dismissMethod = AEDM_SECONDARYBUTTON;
    }
    CActivationErrorPopup::_Close(this);
  }
  return (unsigned int)v4;
}
