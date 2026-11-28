/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180130154
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_ @ 0x180306C00 (_lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_--_lambda_invoker_cdecl_.c)
 *     _lambda_e1f2d6c953dd417dec6632f0870b5777_::_lambda_invoker_cdecl_ @ 0x1803F6250 (_lambda_e1f2d6c953dd417dec6632f0870b5777_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180130554 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        const char *formatString,
        ...)
{
  unsigned int v5; // ebx
  const char *v7; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, formatString);
  v5 = (unsigned int)hr;
  wil::details::ReportFailure_HrMsg(
    callerReturnAddress,
    lineNumber,
    fileName,
    hr,
    v7,
    retaddr,
    Log,
    (HRESULT)hr,
    formatString,
    va);
  return v5;
}
