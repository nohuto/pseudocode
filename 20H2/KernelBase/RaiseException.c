/*
 * XREFs of RaiseException @ 0x18002CEB0
 * Callers:
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180039FF0 (OutputDebugStringW.c)
 *     CreateThreadpoolIo @ 0x1800739C0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x180074D90 (DelayLoadFailureHook.c)
 *     _purecall @ 0x180095A50 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180130950 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x180130BF0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180130C20 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180132300 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180132330 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180132350 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x180132380 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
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
