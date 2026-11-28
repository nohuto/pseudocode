/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___::_ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___ @ 0x1800E8A34
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000ED90 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180045960 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___::_ThreadFailureCallbackFn__lambda_c3988caabe1adf69c9d7980cc5498ce5___(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdx
  __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 16;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(a1 + 40) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v2, v3, (const char *)0x8007029CLL);
    *(_DWORD *)(v1 + 24) = 0;
    v4 = *(__int64 **)v1;
    while ( 1 )
    {
      v5 = *v4;
      if ( !*v4 )
        break;
      if ( v5 == v1 )
      {
        *v4 = *(_QWORD *)(v1 + 16);
        break;
      }
      v4 = (__int64 *)(v5 + 16);
      *(_QWORD *)v1 = v5 + 16;
    }
    *(_QWORD *)v1 = 0LL;
  }
}
