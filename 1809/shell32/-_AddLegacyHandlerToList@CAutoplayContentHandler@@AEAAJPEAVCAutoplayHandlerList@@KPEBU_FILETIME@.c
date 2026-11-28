/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803126E0
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180312F6C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x18030D644 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x18030D930 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x18030E790 (-GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1803103E0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x180311288 (-IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180311880 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180311F60 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        char a3,
        const struct _FILETIME *a4)
{
  int Command; // edi
  CAutoplayHandler *v9; // rax
  FILETIME *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = (CAutoplayHandler *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
    v10 = v9 ? (FILETIME *)CAutoplayHandler::CAutoplayHandler(v9) : 0LL;
    if ( v10 )
    {
      Command = CAutoplayHandler::InitializeLegacy((CAutoplayHandler *)v10, a3);
      if ( Command >= 0 )
      {
        Command = CAutoplayHandler::GetCommand((CAutoplayHandler *)v10, (char **)&pv);
        if ( Command >= 0 )
        {
          Command = CAutoplayHandlerList::IsDuplicateCommand(a2, (const unsigned __int16 *)pv, (int *)&FileTime1);
          if ( !FileTime1.dwLowDateTime )
          {
            Command = CAutoplayHandler::SetDevicePath((LPVOID *)v10, (const unsigned __int16 *)this + 10);
            if ( Command >= 0 )
            {
              FileTime1 = 0LL;
              Command = 0;
              FileTime1 = v10[20];
              if ( CompareFileTime(&FileTime1, a4) >= 0 )
                CAutoplayHandlerList::Add(a2, (struct IAutoplayHandler *)v10);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      CAutoplayHandler::Release((CAutoplayHandler *)v10);
    }
  }
  return (unsigned int)Command;
}
