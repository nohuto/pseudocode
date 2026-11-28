/*
 * XREFs of RaiseException @ 0x180034F00
 * Callers:
 *     OutputDebugStringA @ 0x180033E90 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180034FF0 (OutputDebugStringW.c)
 *     CreateThreadpoolIo @ 0x18006D3B0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x18006EE10 (DelayLoadFailureHook.c)
 *     _purecall @ 0x18008EBE0 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x18010E910 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x18010EBB0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x18010EBE0 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180110340 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180110370 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180110390 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1801103C0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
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
