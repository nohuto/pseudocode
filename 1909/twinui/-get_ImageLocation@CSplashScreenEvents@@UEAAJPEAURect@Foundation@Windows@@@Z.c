/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1803E6F10
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800A97C0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenEvents::get_ImageLocation(
        CSplashScreenEvents *this,
        struct Windows::Foundation::Rect *a2,
        void **a3)
{
  int CoreWindowHandleForCallingThread; // edi
  char *v6; // rbx
  void (__fastcall *v7)(char *, float *); // rax
  unsigned int v9; // [rsp+20h] [rbp-40h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-38h] BYREF
  float v11[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                       (CallerIdentity *)&hWnd,
                                       (HWND *)a2,
                                       a3);
  if ( CoreWindowHandleForCallingThread >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      CoreWindowHandleForCallingThread = 0;
LABEL_5:
      v9 = 100;
      GetScaleFactorForWindow(hWnd, &v9);
      v6 = (char *)this + 88;
      v11[0] = (float)(Rect.right - Rect.left);
      v7 = *(void (__fastcall **)(char *, float *))(*(_QWORD *)v6 + 16LL);
      v11[1] = (float)(Rect.bottom - Rect.top);
      v7(v6, v11);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v6 + 8LL))(v6, v9);
      *(_OWORD *)a2 = *(_OWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v6 + 40LL))(v6, v13);
      return (unsigned int)CoreWindowHandleForCallingThread;
    }
    CoreWindowHandleForCallingThread = ResultFromKnownLastError();
    if ( CoreWindowHandleForCallingThread >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)CoreWindowHandleForCallingThread;
}
