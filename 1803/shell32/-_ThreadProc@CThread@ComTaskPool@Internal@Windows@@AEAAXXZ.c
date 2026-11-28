/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180008F60
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x180007ABC (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x180008A2C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180008A60 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x18000927C (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x1800096C0 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180009868 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x180009E7C (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x180084F58 (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ??B?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180084FE4 (--B-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?WaitForWork@CThread@ComTaskPool@Internal@Windows@@AEAAXK@Z @ 0x1800E9158 (-WaitForWork@CThread@ComTaskPool@Internal@Windows@@AEAAXK@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N1@Z @ 0x1800E91A0 (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1801B9C0C (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  HRESULT TaskPoolTlsSlot; // edi
  DWORD v3; // esi
  int *v4; // r15
  int v5; // eax
  void *v6; // rcx
  Windows::Internal::ComTaskPool::TaskData *v7; // rcx
  bool v8; // si
  unsigned int v9; // edx
  __int64 v10; // rcx
  void *v11; // rcx
  bool v12; // zf
  void *v13; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v14; // rcx
  DWORD dwTlsIndex; // [rsp+30h] [rbp-29h] BYREF
  __int64 TlsValue; // [rsp+38h] [rbp-21h] BYREF
  struct IUnknown *v17; // [rsp+40h] [rbp-19h]
  IUnknown *punk; // [rsp+48h] [rbp-11h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp-9h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp-1h] BYREF

  dwTlsIndex = -1;
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  TlsValue = 0x7FFFFFFFLL;
  v17 = 0LL;
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_34;
  v3 = dwTlsIndex;
  TlsSetValue(dwTlsIndex, &TlsValue);
  TaskPoolTlsSlot = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_34;
  v19 = 0LL;
  punk = 0LL;
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)&TlsValue + 1, &v19);
  if ( TaskPoolTlsSlot >= 0 )
  {
    v4 = (int *)((char *)this + 92);
    v17 = v19;
    TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)this + 23, &punk);
    if ( TaskPoolTlsSlot >= 0 )
    {
      TaskPoolTlsSlot = SHSetThreadRef(punk);
      if ( TaskPoolTlsSlot >= 0 )
      {
        v5 = *((_DWORD *)this + 20);
        *((_DWORD *)this + 13) = 0;
        v6 = (void *)*((_QWORD *)this + 7);
        LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (v5 << 24)) + 1;
        if ( v6 )
          SetEvent(v6);
        v7 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
        if ( v7 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v7);
        *((_QWORD *)this + 8) = 0LL;
        *((_BYTE *)this + 96) = 0;
        v8 = 1;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        do
        {
          while ( (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::operator int Microsoft::WRL::Details::BoolStruct::*((char *)this + 144) != -1 )
          {
            while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
            v10 = *((_QWORD *)this + 18);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
            v11 = (void *)*((_QWORD *)this + 5);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
            if ( v11 )
            {
              SetEvent(v11);
              *((_QWORD *)this + 5) = 0LL;
            }
            Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(this);
          }
          v12 = *v4 == 1;
          if ( *v4 > 1 )
          {
            Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(this, 0xFFFFFFFF);
            v12 = *((_DWORD *)this + 23) == 1;
          }
          if ( v12 )
          {
            v8 = 1;
            if ( *((_BYTE *)this + 48) || SHIDWORD(TlsValue) > 1 )
            {
              Windows::Internal::ComTaskPool::CThread::WaitForWork(this, v9);
            }
            else if ( Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
            {
              if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsLingering) <= 0xA )
              {
                Windows::Internal::ComTaskPool::CThread::WaitForWork(this, v9);
                v8 = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsLingering);
            }
          }
        }
        while ( (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::operator int Microsoft::WRL::Details::BoolStruct::*((char *)this + 144) != -1
             || *v4 > 1
             || SHIDWORD(TlsValue) > 1
             || !Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 0, v8) );
        SHSetThreadRef(0LL);
        v17 = 0LL;
        v3 = dwTlsIndex;
        LODWORD(TlsValue) = 0x7FFFFFFF;
      }
    }
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  if ( TaskPoolTlsSlot < 0 )
  {
LABEL_34:
    v13 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 13) = TaskPoolTlsSlot;
    if ( v13 )
      SetEvent(v13);
    v14 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v14 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v14);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1, 0);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::CThread *)((char *)this + 24));
    v3 = dwTlsIndex;
  }
  if ( v3 != -1 )
    TlsSetValue(v3, 0LL);
}
