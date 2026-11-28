/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1801296D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180043D1C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180129E5C (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18012A378 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // edi
  int ErrorMessage; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rax
  SIZE_T v8; // rbx
  HGLOBAL v9; // rax
  const char *v10; // r9
  unsigned __int16 *v11; // rax
  int v12; // eax
  const char *v13; // r9
  const char *v14; // r9
  __int64 v15; // rdx
  const unsigned __int16 *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v21; // [rsp+70h] [rbp+30h] BYREF
  HANDLE hMem; // [rsp+78h] [rbp+38h]

  v4 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v21);
  if ( v4 >= 0 )
  {
    if ( v21 == 10617 )
    {
      *((_DWORD *)this + 14) = 1;
    }
    else
    {
      if ( v21 == 13648 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, &v17);
        LastError = ErrorMessage;
        if ( ErrorMessage >= 0 )
        {
          v7 = v18;
          if ( v18 == -1 )
          {
            if ( v17 )
            {
              do
                ++v7;
              while ( v17[v7] );
            }
            else
            {
              v7 = 0LL;
            }
            v18 = v7;
          }
          v8 = 2 * v7 + 2;
          v9 = GlobalAlloc(2u, v8);
          hMem = v9;
          if ( v9 )
          {
            v11 = (unsigned __int16 *)GlobalLock(v9);
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                    &v17,
                    v11,
                    v8);
            LastError = v12;
            if ( v12 >= 0 )
            {
              if ( OpenClipboard(0LL) )
              {
                if ( EmptyClipboard() )
                {
                  if ( SetClipboardData(0xDu, hMem) )
                  {
                    GlobalUnlock(hMem);
                    hMem = 0LL;
                    CloseClipboard();
                    if ( hMem )
                      GlobalFree(hMem);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
                    return (unsigned int)v4;
                  }
                  v15 = 2311LL;
                }
                else
                {
                  v15 = 2310LL;
                }
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)v15,
                              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v14);
                CloseClipboard();
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x901,
                              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v13);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x900,
                (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                (const char *)(unsigned int)v12);
            }
            GlobalUnlock(hMem);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x8F8,
                          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v10);
          }
          if ( hMem )
            GlobalFree(hMem);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F5,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        return LastError;
      }
      *((_DWORD *)this + 14) = 3;
    }
    CActivationErrorPopup::_Close(this);
  }
  return (unsigned int)v4;
}
