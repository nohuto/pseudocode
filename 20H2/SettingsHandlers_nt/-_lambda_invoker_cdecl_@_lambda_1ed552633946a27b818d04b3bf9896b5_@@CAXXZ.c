/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x1801C7430
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x180239E9F (InitOnceBeginInitialize_0.c)
 */

void __fastcall _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  REGHANDLE v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && !fPending )
  {
    v0 = Context;
    *(_QWORD *)Context = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    if ( *((_BYTE *)v0 + 16) )
    {
      v1 = v0[1];
      v2 = *(_QWORD *)(v1 + 32);
      *(_QWORD *)(v1 + 32) = 0LL;
      *(_DWORD *)v1 = 0;
      EventUnregister(v2);
    }
  }
}
