/*
 * XREFs of ?VerifyCurrentProcessIsNotElevated@@YAJW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1801776FC
 * Callers:
 *     ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180175C80 (-VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LUAIsElevatedToken @ 0x180491608 (LUAIsElevatedToken.c)
 */

__int64 __fastcall VerifyCurrentProcessIsNotElevated(ACTIVATEOPTIONSINTERNAL aoi)
{
  HANDLE CurrentProcess; // rax
  int Error; // ebx
  int v4; // eax
  char *obj; // rcx
  int fElevated; // [rsp+38h] [rbp+10h] BYREF
  int fSplit; // [rsp+40h] [rbp+18h] BYREF
  CAutoHandle<void *> shtoken; // [rsp+48h] [rbp+20h] BYREF

  shtoken._obj = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &shtoken._obj) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = LUAIsElevatedToken(shtoken._obj, &fElevated, &fSplit);
    Error = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      if ( fElevated )
      {
        Error = 0;
        if ( (aoi & 0x20000) == 0 )
          Error = fSplit != 0 ? -2144927151 : -2144927149;
      }
    }
  }
  obj = (char *)shtoken._obj;
  shtoken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)Error;
}
