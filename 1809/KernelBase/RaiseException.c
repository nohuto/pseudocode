/*
 * XREFs of RaiseException @ 0x180041AD0
 * Callers:
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180041B70 (OutputDebugStringW.c)
 *     DelayLoadFailureHook @ 0x18006E510 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x18006F3C0 (CreateThreadpoolIo.c)
 *     _purecall @ 0x180089120 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180105780 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x180105A20 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180105A50 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180107020 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180107050 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180107070 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1801070A0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    if ( nNumberOfArguments > 0xF )
      *(_QWORD *)&nNumberOfArguments = 15LL;
    ExceptionRecord.NumberParameters = nNumberOfArguments;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * *(_QWORD *)&nNumberOfArguments);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
