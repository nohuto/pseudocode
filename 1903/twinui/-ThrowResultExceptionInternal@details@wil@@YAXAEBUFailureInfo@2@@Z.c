/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180111480
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(const wil::FailureInfo *failure)
{
  wil::ResultException pExceptionObject; // [rsp+20h] [rbp-D8h] BYREF

  exception::exception(&pExceptionObject);
  pExceptionObject.__vftable = (wil::ResultException_vtbl *)wil::ResultException::`vftable';
  pExceptionObject.m_failure.m_spStrings = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(&pExceptionObject.m_failure, failure);
  pExceptionObject.m_what = 0LL;
  throw &pExceptionObject;
}
