/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x1800F8998
 * Callers:
 *     _pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_Exec_::_1_::dtor$0 @ 0x18024E9EB (_pplx--details--_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904_ea_18024E9EB.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$2 @ 0x18025A27D (_CWcmListener--CWcmListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        __int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      operator delete(v2);
      v3 = *(_QWORD **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  operator delete(v3);
}
