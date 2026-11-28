/*
 * XREFs of RaiseException @ 0x18003A2A0
 * Callers:
 *     OutputDebugStringW @ 0x180038B60 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     DelayLoadFailureHook @ 0x1800627A0 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x180063460 (CreateThreadpoolIo.c)
 *     _purecall @ 0x18007AE10 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800EE470 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x1800EE650 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x1800EE670 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x1800EF570 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x1800EF590 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x1800EF5B0 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1800EF5E0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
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
