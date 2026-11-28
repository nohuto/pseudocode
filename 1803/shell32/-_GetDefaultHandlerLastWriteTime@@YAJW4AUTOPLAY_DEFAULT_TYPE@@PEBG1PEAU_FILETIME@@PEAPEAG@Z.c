/*
 * XREFs of ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1802B64DC
 * Callers:
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x1802B1D20 (-GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_.c)
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAU_FILETIME@@PEAPEAG@Z @ 0x1802B1D50 (-GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAU_FILET.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802B2740 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1802B6C18 (-_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall _GetDefaultHandlerLastWriteTime(
        int a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct _FILETIME *a4,
        __int64 a5)
{
  const wchar_t *v6; // r9
  int v8; // eax
  int v9; // ebx
  struct IQuerySource *v11; // [rsp+30h] [rbp-248h] BYREF
  struct _FILETIME v12; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v6 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v8 = StringCchPrintfW(
           v13,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v6,
           a3);
  else
    v8 = StringCchPrintfW(
           v13,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v9 = QuerySourceCreateFromKey(-2147483647LL, v13, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v11);
    if ( v9 >= 0 )
    {
      v9 = _GetRegKeyLastWriteTime(v11, a2, &v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(
               v11,
               a2,
               0LL,
               a5);
        if ( v9 >= 0 )
          *a4 = v12;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  return (unsigned int)v9;
}
