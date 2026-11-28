/*
 * XREFs of ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180162BB4
 * Callers:
 *     ??_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z @ 0x180164020 (--_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x180028F38 (-clear@-$list@JV-$allocator@J@std@@@std@@QEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x180118058 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1801196A8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  _QWORD *v2; // rsi
  void **v3; // r14
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  volatile __int32 *v7; // rcx
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  *(_QWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  v9 = 0LL;
  v2 = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
         (__int64)this,
         0LL,
         0LL);
  v8 = v2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = (void **)((char *)this + 96);
  if ( (_QWORD **)((char *)this + 96) != &v8 )
  {
    v4 = *v3;
    *v3 = v2;
    v2 = v4;
    v8 = v4;
    v5 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    v9 = v5;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = (_QWORD *)*v2;
  while ( v6 != v2 )
  {
    v7 = (volatile __int32 *)v6[2];
    _InterlockedExchange(v7 + 4, 2);
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v7);
    v6 = (_QWORD *)*v6;
    v2 = v8;
  }
  std::list<long>::clear((__int64)&v8);
  operator delete(v8);
  std::list<long>::clear((__int64)this + 96);
  operator delete(*v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CloseHandle(*((HANDLE *)this + 3));
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
