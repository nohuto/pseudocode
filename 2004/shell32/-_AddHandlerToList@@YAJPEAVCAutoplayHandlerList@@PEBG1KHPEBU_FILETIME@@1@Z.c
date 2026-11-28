/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18034ACA4
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803474D0 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x18034AB6C (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18034B68C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18034B95C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180345C14 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x180345FA0 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x180347AD0 (-GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1803489D0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180348F00 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180349F40 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18034A640 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z @ 0x18034A6E0 (-SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall _AddHandlerToList(
        struct CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        FILETIME *lpFileTime2,
        unsigned __int16 *a7)
{
  int v11; // edi
  CAutoplayHandler *v12; // rax
  FILETIME *v13; // rbx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
    v13 = (FILETIME *)CAutoplayHandler::CAutoplayHandler(v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    if ( a5 )
    {
      v11 = CAutoplayHandler::InitializeStatic((CAutoplayHandler *)v13, a2);
    }
    else
    {
      v11 = CAutoplayHandler::InitializeDynamic((CAutoplayHandler *)v13, a2, a3, a4);
      if ( v11 >= 0 && v13[25].dwHighDateTime )
        ++*((_DWORD *)this + 7);
    }
    if ( !v11 )
    {
      v11 = CAutoplayHandler::SetDevicePath((LPVOID *)v13, a3);
      if ( v11 >= 0 )
      {
        v11 = CAutoplayHandler::SetEventHandler((LPVOID *)v13, a7);
        if ( v11 >= 0 )
        {
          FileTime1 = v13[20];
          v11 = 0;
          if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
          {
            if ( v13[25].dwLowDateTime && (int)CAutoplayHandlerList::GetIndex(this, a2, &v15) < 0 )
              ++*((_DWORD *)this + 6);
            v11 = CAutoplayHandlerList::Add(this, (struct IAutoplayHandler *)v13);
          }
        }
      }
    }
    CAutoplayHandler::Release((CAutoplayHandler *)v13);
  }
  return (unsigned int)v11;
}
