/*
 * XREFs of ??_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z @ 0x1800F7E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1800528B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
pplx::details::_CancellationTokenState *__fastcall pplx::details::_CancellationTokenState::`scalar deleting destructor'(
        pplx::details::_CancellationTokenState *this,
        char a2)
{
  _QWORD *v4; // rsi
  _QWORD ***v5; // r14
  _QWORD **v6; // rcx
  _QWORD *v7; // rbx
  volatile signed __int32 *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v15; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  v4 = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
         (__int64)this,
         0LL,
         0LL);
  v15 = v4;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = (_QWORD ***)((char *)this + 96);
  if ( (_QWORD **)((char *)this + 96) != &v15 )
  {
    v6 = *v5;
    *v5 = (_QWORD **)v4;
    v4 = v6;
    v15 = v6;
    *((_QWORD *)this + 13) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v7 = (_QWORD *)*v4;
  while ( v7 != v4 )
  {
    v8 = (volatile signed __int32 *)v7[2];
    _InterlockedExchange(v8 + 4, 2);
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    v7 = (_QWORD *)*v7;
    v4 = v15;
  }
  v9 = (_QWORD *)*v4;
  *v4 = v4;
  v4[1] = v4;
  if ( v9 != v4 )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      operator delete(v9);
      v9 = v10;
    }
    while ( v10 != v4 );
  }
  operator delete(v4);
  v11 = **v5;
  **v5 = *v5;
  (*v5)[1] = *v5;
  *((_QWORD *)this + 13) = 0LL;
  v12 = *v5;
  if ( v11 != *v5 )
  {
    do
    {
      v13 = (_QWORD *)*v11;
      operator delete(v11);
      v11 = v13;
      v12 = *v5;
    }
    while ( v13 != *v5 );
  }
  operator delete(v12);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CloseHandle(*((HANDLE *)this + 3));
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
