/*
 * XREFs of CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___::Invoke @ 0x1802382B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093F34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___::Invoke(__int64 hr)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(*(EnterpriseChromeServiceProvider **)(hr + 56));
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v1);
  return v2;
}
