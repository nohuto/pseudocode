/*
 * XREFs of ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x1804125AC
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180412694 (-_RaiseFailFastExceptionInvalidOXID@CCriticalFailureHandler@@AEBAXPEAU_EXCEPTION_RECORD@@PEAU_CO.c)
 */

void __fastcall CCriticalFailureHandler::_RaiseFailFastException(
        CCriticalFailureHandler *this,
        HRESULT hr,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2)
{
  unsigned __int64 v5; // rbx
  unsigned int v7; // r9d
  __int64 v8; // rcx
  _EXCEPTION_RECORD er; // [rsp+20h] [rbp-61h] BYREF

  v5 = hr;
  memset_0(&er.ExceptionRecord, 0, sizeof(_EXCEPTION_RECORD));
  er.ExceptionRecord = (_EXCEPTION_RECORD *)((unsigned int)CRVPrivate::cfhImmersiveShellStartup._exceptionCode | 0x100000000LL);
  v8 = 1LL;
  LODWORD(er.ExceptionInformation[0]) = 1;
  er.ExceptionInformation[1] = v5;
  if ( pArg1 )
  {
    v8 = 2LL;
    er.ExceptionInformation[2] = *pArg1;
    LODWORD(er.ExceptionInformation[0]) = 2;
  }
  if ( pArg2 )
  {
    v8 = (unsigned int)(v8 + 1);
    er.ExceptionInformation[3] = *pArg2;
    LODWORD(er.ExceptionInformation[0]) = v8;
  }
  if ( (_DWORD)v5 == -2147418094 || (_DWORD)v5 == -2147022986 )
    CCriticalFailureHandler::_RaiseFailFastExceptionInvalidOXID(
      (CCriticalFailureHandler *)v8,
      (_EXCEPTION_RECORD *)&er.ExceptionRecord,
      (_CONTEXT *)1,
      v7);
  else
    RaiseFailFastException((PEXCEPTION_RECORD)&er.ExceptionRecord, 0LL, 1u);
}
