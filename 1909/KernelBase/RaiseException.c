/*
 * XREFs of RaiseException @ 0x180043F40
 * Callers:
 *     OutputDebugStringW @ 0x18002A860 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     DelayLoadFailureHook @ 0x18006E550 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x18006FB20 (CreateThreadpoolIo.c)
 *     _purecall @ 0x18008A7D0 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180103A10 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x180103CB0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180103CE0 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180105330 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180105360 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180105380 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1801053B0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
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
