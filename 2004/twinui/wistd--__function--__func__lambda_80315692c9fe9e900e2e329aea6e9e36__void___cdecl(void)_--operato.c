/*
 * XREFs of wistd::__function::__func__lambda_80315692c9fe9e900e2e329aea6e9e36__void___cdecl(void)_::operator() @ 0x1801DC3E0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_8e864e2a70897c42fc5cc4cc1bbf3c67___ @ 0x1801DC134 (CreationThreadDispatcher--RunSync__lambda_8e864e2a70897c42fc5cc4cc1bbf3c67___.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_80315692c9fe9e900e2e329aea6e9e36__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  return CreationThreadDispatcher::RunSync__lambda_8e864e2a70897c42fc5cc4cc1bbf3c67___(*(_QWORD *)(v2 + 176), &v2);
}
