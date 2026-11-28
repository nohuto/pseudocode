/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@MEAAXXZ @ 0x1800F9800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18004E3C4 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1800528B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall pplx::details::_CancellationTokenCallback<_lambda_9e97c7f183c14d5d1fd709d10b418904_>::_Exec(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rax
  _QWORD *i; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD **v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 40);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 16), 1, 0) )
  {
    v11 = 0LL;
    v2 = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
           1LL,
           0LL,
           0LL);
    v10 = (_QWORD **)v2;
    EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 32));
    v3 = (_QWORD *)(v1 + 96);
    if ( (_QWORD ***)(v1 + 96) != &v10 )
    {
      v4 = (_QWORD *)*v3;
      *v3 = v2;
      v2 = v4;
      v10 = (_QWORD **)v4;
      v5 = *(_QWORD *)(v1 + 104);
      *(_QWORD *)(v1 + 104) = 0LL;
      v11 = v5;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 32));
    for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
      pplx::details::_CancellationTokenRegistration::_Invoke((pplx::details::_CancellationTokenRegistration *)i[2]);
    _InterlockedExchange((volatile __int32 *)(v1 + 16), 2);
    SetEvent(*(HANDLE *)(v1 + 24));
    v7 = v10;
    v8 = *v10;
    *v10 = v10;
    v7[1] = v7;
    if ( v8 != v7 )
    {
      do
      {
        v9 = (_QWORD *)*v8;
        operator delete(v8);
        v8 = v9;
      }
      while ( v9 != v7 );
    }
    operator delete(v7);
  }
}
