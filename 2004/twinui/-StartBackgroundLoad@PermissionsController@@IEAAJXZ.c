/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x180422EBC
 * Callers:
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x180422E40 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000AB68 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      CSafeElementProxy::Release(this);
  }
  return (unsigned int)Error;
}
