/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180163390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18007E024 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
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
