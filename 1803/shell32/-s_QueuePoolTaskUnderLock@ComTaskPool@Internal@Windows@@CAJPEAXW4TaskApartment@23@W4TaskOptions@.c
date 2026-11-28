/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180009884
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180008AC0 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x180007B08 (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180008A84 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x180008EC0 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180009350 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D60 (-InternalRelease@-$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801B7594 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801B775C (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x1801B8BB0 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1801B94AC (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        HMODULE **a7)
{
  PVOID *v7; // r13
  unsigned int v8; // esi
  unsigned int v9; // r15d
  int started; // edi
  _QWORD *v12; // rbx
  DWORD TickCount; // eax
  PVOID *v14; // rbx
  PVOID *v15; // r14
  __int64 v16; // r10
  char v17; // r11
  HMODULE *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rax
  bool v29; // [rsp+34h] [rbp-CCh]
  int v30; // [rsp+38h] [rbp-C8h]
  char v32; // [rsp+50h] [rbp-B0h]
  int v33; // [rsp+54h] [rbp-ACh]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  char v38[16]; // [rsp+80h] [rbp-80h] BYREF
  char v39[16]; // [rsp+90h] [rbp-70h] BYREF
  char v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v41[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v43; // [rsp+D0h] [rbp-30h] BYREF
  char v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v45[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v46[16]; // [rsp+100h] [rbp+0h] BYREF
  char v47; // [rsp+110h] [rbp+10h] BYREF
  int v48; // [rsp+120h] [rbp+20h] BYREF
  int v49; // [rsp+128h] [rbp+28h] BYREF
  PVOID pv; // [rsp+130h] [rbp+30h] BYREF

  v7 = 0LL;
  v8 = a3;
  v48 = a3;
  v9 = a2;
  v49 = a2;
  *a7 = 0LL;
  started = 0;
  if ( (a3 & 2) == 0 || (v12 = Windows::Internal::ComTaskPool::s_pThreadList) == 0LL )
  {
LABEL_10:
    v36 = 0LL;
    v35 = 0LL;
    v33 = a3 & 4;
    v34 = 0LL;
    v32 = a3 & 1;
    TickCount = GetTickCount();
    v14 = (PVOID *)Windows::Internal::ComTaskPool::s_pThreadList;
    v15 = &Windows::Internal::ComTaskPool::s_pThreadList;
    v30 = TickCount;
    v37 = 0LL;
    v16 = 0LL;
    v29 = (v8 & 0x200) != 0;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      v29 = (v8 & 0x200) != 0;
      do
      {
        v37 = (__int64)v14;
        if ( (unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(v14, v9, v8) )
        {
          if ( v14[18] || *((_BYTE *)v14 + 96) )
          {
            v29 = 1;
            if ( !v7 || *((_BYTE *)v14 + 48) )
              v7 = v14;
            if ( *((_DWORD *)v14 + 34) == a4 )
            {
              if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
                && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v14 + 22) )
              {
                Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
                if ( !v14[3] && !a1 && *((int *)v14 + 23) <= 1 )
                {
                  v24 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v40, v49, v48, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack(v14 + 3, v24);
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v41);
                  if ( started >= 0 )
                    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v14);
                  return (unsigned int)started;
                }
              }
              if ( v17 )
              {
                v23 = v35 + 1;
                if ( (unsigned int)(v30 - *((_DWORD *)v14 + 40)) >= 0xBB8 )
                  v23 = v35;
                v35 = v23;
                if ( (unsigned __int64)++v36 >= 0x64 || v23 >= 8 )
                {
                  v25 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v42, v49, v48, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                              &Windows::Internal::ComTaskPool::s_taskFloodingList,
                              v25);
                  v26 = &v43;
                  goto LABEL_71;
                }
              }
              v9 = v49;
              v8 = v48;
            }
          }
          else
          {
            if ( *((int *)v14 + 23) <= 1 )
              break;
            if ( *((_DWORD *)v14 + 34) == a4 )
            {
              if ( v32 && (*((_BYTE *)v14 + 132) & 1) != 0 )
                break;
              if ( v33 )
              {
                if ( (*((_BYTE *)v14 + 132) & 4) != 0 && ++v34 == 30 )
                  break;
              }
            }
          }
        }
        v15 = v14 + 2;
        v14 = (PVOID *)v14[2];
      }
      while ( v14 );
    }
    if ( *v15 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *(_DWORD *)(v16 + 88) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v27 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v46, v49, v48, a4, a5);
      Windows::Internal::ComTaskPool::CThread::SetThreadTask(v37, v27, v30, a1, 0LL);
      v26 = &v47;
LABEL_71:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v26);
      return (unsigned int)started;
    }
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      &pv,
      (unsigned int *)&v49,
      (unsigned int *)&v48);
    v18 = (HMODULE *)pv;
    if ( !pv )
    {
      started = -2147024882;
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease(&pv);
      return (unsigned int)started;
    }
    v19 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v44, v9, v8, a4, a5);
    Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)v18, v19, v30, a1, 0LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v45);
    if ( !v29 || (v8 & 2) != 0 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThread(v18);
      if ( started < 0 )
        goto LABEL_67;
      *a7 = v18;
      (*((void (__fastcall **)(HMODULE *))*v18 + 1))(v18);
    }
    else
    {
      if ( v7 )
        *((_BYTE *)v7 + 48) = 1;
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v18);
    }
    if ( started >= 0 )
    {
      pv = 0LL;
      *v15 = v18;
    }
    goto LABEL_67;
  }
  while ( *((_DWORD *)v12 + 34) != a4
       || !v12[18]
       || a2 != *((_DWORD *)v12 + 20) && a2 != 3
       || (((unsigned __int8)a3 ^ *((_BYTE *)v12 + 84)) & 9) != 0
       || (*((_BYTE *)v12 + 132) & 2) == 0 )
  {
    v12 = (_QWORD *)v12[2];
    if ( !v12 )
      goto LABEL_10;
  }
  if ( (a3 & 0x100) != 0 )
  {
    while ( 1 )
    {
      v21 = v12[3];
      if ( !v21 )
        break;
      v12[3] = *(_QWORD *)(v21 + 24);
      *(_QWORD *)(v21 + 24) = 0LL;
      if ( v12[4] == v21 )
        v12[4] = 0LL;
      v20 = a6[1];
      if ( v20 )
        *(_QWORD *)(v20 + 24) = v21;
      else
        *a6 = v21;
      a6[1] = v21;
    }
  }
  v22 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v38, a2, a3, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack(v12 + 3, v22);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v39);
  if ( started >= 0 && *((int *)v12 + 13) < 0 )
  {
    *a7 = (HMODULE *)v12;
    (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
  }
  return (unsigned int)started;
}
