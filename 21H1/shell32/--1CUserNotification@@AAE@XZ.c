/*
 * XREFs of ??1CUserNotification@@AAE@XZ @ 0x69B9249E
 * Callers:
 *     ?Release@CUserNotification@@UAGKXZ @ 0x69B925A0 (-Release@CUserNotification@@UAGKXZ.c)
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CUserNotification::~CUserNotification(CUserNotification *this)
{
  HWND v2; // eax
  size_t v3; // [esp-4h] [ebp-3D8h]
  struct _NOTIFYICONDATAW Data; // [esp+Ch] [ebp-3C8h] BYREF

  v2 = (HWND)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CUserNotification::`vftable'{for `IUserNotification'};
  *((_DWORD *)this + 1) = &CUserNotification::`vftable'{for `IUserNotification2'};
  if ( v2 )
  {
    LODWORD(v3) = 948;
    Data.hWnd = v2;
    Data.cbSize = 956;
    memset(&Data.uID, 0, v3);
    Shell_NotifyIconW(2u, &Data);
    DestroyWindow(*((HWND *)this + 3));
  }
  Str_SetPtrW((LPWSTR *)this + 17, 0);
  Str_SetPtrW((LPWSTR *)this + 15, 0);
  Str_SetPtrW((LPWSTR *)this + 16, 0);
  if ( *((_DWORD *)this + 4) )
    DestroyIcon(*((HICON *)this + 4));
}
