/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18031255C
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x18030EE50 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x18031243C (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180312F6C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180313234 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x18030D644 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x18030D930 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x18030F430 (-GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x180310330 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180310870 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180311880 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180311F60 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall _AddHandlerToList(
        struct CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        FILETIME *lpFileTime2,
        LPCWSTR psz)
{
  HRESULT v11; // edi
  CAutoplayHandler *v12; // rax
  CAutoplayHandler *v13; // rbx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
  if ( v12 )
    v13 = CAutoplayHandler::CAutoplayHandler(v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    if ( a5 )
    {
      v11 = CAutoplayHandler::InitializeStatic(v13, a2);
    }
    else
    {
      v11 = CAutoplayHandler::InitializeDynamic(v13, a2, a3, a4);
      if ( v11 >= 0 && *((_DWORD *)v13 + 51) )
        ++*((_DWORD *)this + 7);
    }
    if ( !v11 )
    {
      v11 = CAutoplayHandler::SetDevicePath((LPVOID *)v13, a3);
      if ( v11 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v13 + 13));
        *((_QWORD *)v13 + 13) = 0LL;
        v11 = psz ? SHStrDupW(psz, (LPWSTR *)v13 + 13) : 0;
        if ( v11 >= 0 )
        {
          FileTime1 = 0LL;
          v11 = 0;
          FileTime1 = (FILETIME)*((_QWORD *)v13 + 20);
          if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
          {
            if ( *((_DWORD *)v13 + 50) && (int)CAutoplayHandlerList::GetIndex(this, a2, &v15) < 0 )
              ++*((_DWORD *)this + 6);
            v11 = CAutoplayHandlerList::Add(this, v13);
          }
        }
      }
    }
    CAutoplayHandler::Release(v13);
  }
  return (unsigned int)v11;
}
