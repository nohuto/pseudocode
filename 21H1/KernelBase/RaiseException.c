/*
 * XREFs of RaiseException @ 0x180034AF0
 * Callers:
 *     OutputDebugStringA @ 0x180033A80 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180034BE0 (OutputDebugStringW.c)
 *     CreateThreadpoolIo @ 0x18006CDF0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x18006E850 (DelayLoadFailureHook.c)
 *     _purecall @ 0x18008E5F0 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x18010E8E0 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x18010EB80 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x18010EBB0 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180110310 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180110340 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180110360 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x180110390 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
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
