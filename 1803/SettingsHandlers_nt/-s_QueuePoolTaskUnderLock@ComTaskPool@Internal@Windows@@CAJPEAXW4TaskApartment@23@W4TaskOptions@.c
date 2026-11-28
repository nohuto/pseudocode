/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180172860
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180172694 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x180170AFC (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180170D60 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801710C4 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x180171148 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180171284 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x1801712A4 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x1801716B0 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180171784 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180171868 (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        struct Windows::Internal::ComTaskPool::TaskData **a6,
        HMODULE **a7)
{
  unsigned int v8; // esi
  int v9; // r14d
  PVOID *v10; // r13
  HMODULE **v11; // r12
  int started; // edi
  _QWORD *v13; // rbx
  __int64 v14; // r10
  PVOID *v15; // r12
  PVOID *v16; // rbx
  char v17; // r11
  HMODULE *v18; // rbx
  __int64 v19; // rax
  struct Windows::Internal::ComTaskPool::TaskData *v20; // rax
  struct Windows::Internal::ComTaskPool::TaskData **v21; // r8
  struct Windows::Internal::ComTaskPool::TaskData *v22; // rcx
  _DWORD *v23; // rax
  unsigned __int64 v24; // rcx
  _DWORD *v25; // rax
  _DWORD *v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rax
  bool v30; // [rsp+3Ch] [rbp-CCh]
  DWORD TickCount; // [rsp+40h] [rbp-C8h]
  char v32; // [rsp+44h] [rbp-C4h]
  int v33; // [rsp+48h] [rbp-C0h]
  int v34; // [rsp+4Ch] [rbp-BCh]
  PVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v37; // [rsp+60h] [rbp-A8h]
  __int64 v38; // [rsp+68h] [rbp-A0h]
  __int64 v39; // [rsp+70h] [rbp-98h]
  __int64 v40; // [rsp+78h] [rbp-90h]
  __int64 v41; // [rsp+80h] [rbp-88h] BYREF
  __int64 v42; // [rsp+90h] [rbp-78h] BYREF
  char v43[16]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-58h] BYREF
  char v45[16]; // [rsp+C0h] [rbp-48h] BYREF
  char v46; // [rsp+D0h] [rbp-38h] BYREF
  char v47[16]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-18h] BYREF
  char v49[16]; // [rsp+100h] [rbp-8h] BYREF
  char v50; // [rsp+110h] [rbp+8h] BYREF
  int v52; // [rsp+170h] [rbp+68h] BYREF
  int v53; // [rsp+178h] [rbp+70h] BYREF

  v53 = a3;
  v52 = a2;
  v40 = -2LL;
  v8 = a3;
  v9 = a2;
  v10 = 0LL;
  v11 = a7;
  *a7 = 0LL;
  started = 0;
  v34 = a3 & 2;
  if ( (a3 & 2) == 0 || (v13 = Windows::Internal::ComTaskPool::s_pThreadList) == 0LL )
  {
LABEL_10:
    v33 = a3 & 4;
    v32 = a3 & 1;
    v38 = 0LL;
    v37 = 0LL;
    v36 = 0LL;
    TickCount = GetTickCount();
    v14 = 0LL;
    v39 = 0LL;
    v30 = (v8 & 0x200) != 0;
    v15 = &Windows::Internal::ComTaskPool::s_pThreadList;
    v16 = (PVOID *)Windows::Internal::ComTaskPool::s_pThreadList;
    if ( Windows::Internal::ComTaskPool::s_pThreadList )
    {
      v30 = (v8 & 0x200) != 0;
      do
      {
        v39 = (__int64)v16;
        if ( Windows::Internal::ComTaskPool::CThread::Eligible((__int64)v16, v9, v8) )
        {
          if ( v16[18] || *((_BYTE *)v16 + 96) )
          {
            v30 = 1;
            if ( !v10 || *((_BYTE *)v16 + 48) )
              v10 = v16;
            if ( *((_DWORD *)v16 + 34) == a4 )
            {
              if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads
                && Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *((_DWORD *)v16 + 22) )
              {
                Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
                if ( !v16[3] && !a1 && *((int *)v16 + 23) <= 1 )
                {
                  v25 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v43, v52, v53, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack(v16 + 3, v25);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                  if ( started >= 0 )
                    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v16);
                  return (unsigned int)started;
                }
              }
              if ( v17 )
              {
                v24 = v37 + 1;
                if ( TickCount - *((_DWORD *)v16 + 40) >= 0xBB8 )
                  v24 = v37;
                v37 = v24;
                if ( (unsigned __int64)++v38 >= 0x64 || v24 >= 8 )
                {
                  v26 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v45, v52, v53, a4, a5);
                  started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                              &Windows::Internal::ComTaskPool::s_taskFloodingList,
                              v26);
                  v27 = (__int64 *)&v46;
                  goto LABEL_68;
                }
              }
              v8 = v53;
              v9 = v52;
            }
          }
          else
          {
            if ( *((int *)v16 + 23) <= 1 )
              break;
            if ( *((_DWORD *)v16 + 34) == a4 )
            {
              if ( v32 && (*((_BYTE *)v16 + 132) & 1) != 0 )
                break;
              if ( v33 )
              {
                if ( (*((_BYTE *)v16 + 132) & 4) != 0 && ++v36 == 30 )
                  break;
              }
            }
          }
        }
        v15 = v16 + 2;
        v16 = (PVOID *)v16[2];
      }
      while ( v16 );
    }
    if ( *v15 )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == *(_DWORD *)(v14 + 88) )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      v28 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v49, v52, v53, a4, a5);
      Windows::Internal::ComTaskPool::CThread::SetThreadTask(v39, v28, TickCount, a1, 0LL);
      v27 = (__int64 *)&v50;
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
      return (unsigned int)started;
    }
    Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CThread,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &>(
      &pv,
      (unsigned int *)&v52,
      (unsigned int *)&v53);
    v18 = (HMODULE *)pv;
    if ( !pv )
    {
      started = -2147024882;
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      return (unsigned int)started;
    }
    v19 = Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)v47, v9, v8, a4, a5);
    Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)v18, v19, TickCount, a1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    if ( !v30 || v34 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThread(v18);
      if ( started < 0 )
        goto LABEL_64;
      *a7 = v18;
      (*((void (__fastcall **)(HMODULE *))*v18 + 1))(v18);
    }
    else
    {
      if ( v10 )
        *((_BYTE *)v10 + 48) = 1;
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(v18);
    }
    if ( started >= 0 )
    {
      pv = 0LL;
      *v15 = v18;
    }
    goto LABEL_64;
  }
  while ( *((_DWORD *)v13 + 34) != a4
       || !v13[18]
       || a2 != *((_DWORD *)v13 + 20) && a2 != 3
       || (((unsigned __int8)a3 ^ *((_BYTE *)v13 + 84)) & 9) != 0
       || (*((_BYTE *)v13 + 132) & 2) == 0 )
  {
    v13 = (_QWORD *)v13[2];
    if ( !v13 )
      goto LABEL_10;
  }
  if ( (a3 & 0x100) != 0 )
  {
    v20 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)(v13 + 3));
    if ( v20 )
    {
      v21 = a6;
      do
      {
        v22 = v21[1];
        if ( v22 )
          *((_QWORD *)v22 + 3) = v20;
        else
          *v21 = v20;
        v21[1] = v20;
        v20 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)(v13 + 3));
      }
      while ( v20 );
    }
  }
  v23 = (_DWORD *)Windows::Internal::ComTaskPool::TaskData::TaskData((__int64)&v41, v9, v8, a4, a5);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack(v13 + 3, v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  if ( started >= 0 && *((int *)v13 + 13) < 0 )
  {
    *v11 = (HMODULE *)v13;
    (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
  }
  return (unsigned int)started;
}
