/*
 * XREFs of ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800FC6F0
 * Callers:
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FCD60 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     ?GetDynamicResourcePath@@YAJPEAPEAGPEAH1@Z @ 0x18021F7A8 (-GetDynamicResourcePath@@YAJPEAPEAGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void __fastcall FailFastWithHR(int a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v4; // rbx
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v4 = a1;
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionAddress = retaddr;
  pExceptionRecord.ExceptionCode = 1653;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.NumberParameters = 3;
  pExceptionRecord.ExceptionInformation[0] = v4;
  pExceptionRecord.ExceptionInformation[1] = a2;
  pExceptionRecord.ExceptionInformation[2] = a3;
  if ( IsDebuggerPresent() )
    __debugbreak();
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}
