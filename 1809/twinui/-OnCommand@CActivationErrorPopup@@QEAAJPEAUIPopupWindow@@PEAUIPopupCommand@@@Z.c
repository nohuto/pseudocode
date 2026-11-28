/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1801061B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800FFC60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180106B20 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180107038 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // edi
  int ErrorMessage; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rbx
  HGLOBAL v8; // rax
  const char *v9; // r9
  char *v10; // rax
  int v11; // eax
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // rdx
  char *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v20; // [rsp+60h] [rbp+20h] BYREF
  HANDLE hMem; // [rsp+68h] [rbp+28h]

  v4 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v20);
  if ( v4 >= 0 )
  {
    if ( v20 == 10617 )
    {
      *((_DWORD *)this + 14) = 1;
    }
    else
    {
      if ( v20 == 13648 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, &v16);
        LastError = ErrorMessage;
        if ( ErrorMessage >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v16);
          v7 = 2 * v17 + 2;
          v8 = GlobalAlloc(2u, v7);
          hMem = v8;
          if ( v8 )
          {
            v10 = (char *)GlobalLock(v8);
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                    &v16,
                    v10,
                    v7);
            LastError = v11;
            if ( v11 >= 0 )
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
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
                    return (unsigned int)v4;
                  }
                  v14 = 2230LL;
                }
                else
                {
                  v14 = 2229LL;
                }
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)v14,
                              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v13);
                CloseClipboard();
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x8B0,
                              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                              v12);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8AF,
                (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                (const char *)(unsigned int)v11);
            }
            GlobalUnlock(hMem);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x8A7,
                          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v9);
          }
          if ( hMem )
            GlobalFree(hMem);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8A4,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        return LastError;
      }
      *((_DWORD *)this + 14) = 3;
    }
    CActivationErrorPopup::_Close(this);
  }
  return (unsigned int)v4;
}
