/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180317F44
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180314920 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x180317E24 (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318944 (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180318C0C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1803130D4 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x180313430 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x180314F00 (-GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x180315DD0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180316300 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180317280 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180317950 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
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
          FileTime1 = (FILETIME)*((_QWORD *)v13 + 20);
          v11 = 0;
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
