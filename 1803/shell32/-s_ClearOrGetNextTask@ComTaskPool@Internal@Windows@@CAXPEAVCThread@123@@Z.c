/*
 * XREFs of ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x1800096C0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180008F60 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x180008A2C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180008A60 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x180008EC0 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801B775C (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(
        struct Windows::Internal::ComTaskPool::CThread *a1)
{
  char v2; // si
  Windows::Internal::ComTaskPool::TaskData *v3; // rdi
  DWORD TickCount; // eax
  __int64 v5; // rax
  struct Windows::Internal::ComTaskPool::TaskData *v6; // rsi
  Windows::Internal::ComTaskPool::TaskData *v7; // rdi
  __int64 v8; // rax
  DWORD v9; // eax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  v2 = 0;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  v3 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)a1 + 3);
  if ( v3 )
  {
    *((_QWORD *)a1 + 3) = *((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( *((Windows::Internal::ComTaskPool::TaskData **)a1 + 4) == v3 )
      *((_QWORD *)a1 + 4) = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    TickCount = GetTickCount();
    Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)a1, (__int64)v3, TickCount, 0LL, &v10);
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    *((_BYTE *)a1 + 97) = 0;
    v2 = 1;
    v5 = *((_QWORD *)a1 + 18);
    *((_QWORD *)a1 + 18) = 0LL;
    v10 = v5;
    *((_BYTE *)a1 + 49) = 1;
  }
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  if ( v2 )
  {
    v6 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    *((_BYTE *)a1 + 49) = 0;
    v7 = Windows::Internal::ComTaskPool::s_taskFloodingList;
    if ( !Windows::Internal::ComTaskPool::s_taskFloodingList )
      goto LABEL_13;
    Windows::Internal::ComTaskPool::s_taskFloodingList = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)Windows::Internal::ComTaskPool::s_taskFloodingList + 3);
    *((_QWORD *)v7 + 3) = 0LL;
    v8 = qword_1805FC520;
    if ( (Windows::Internal::ComTaskPool::TaskData *)qword_1805FC520 == v7 )
      v8 = 0LL;
    qword_1805FC520 = v8;
    if ( *((_DWORD *)v7 + 2) == *((_DWORD *)a1 + 34)
      && (unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(
                            a1,
                            *(unsigned int *)v7,
                            *((unsigned int *)v7 + 1)) )
    {
      v9 = GetTickCount();
      Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)a1, (__int64)v7, v9, 0LL, 0LL);
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v7);
    }
    else
    {
LABEL_13:
      v6 = v7;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( v6 )
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v6);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
}
