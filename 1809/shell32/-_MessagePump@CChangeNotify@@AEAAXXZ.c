/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180025D80
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180025BD0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800107B8 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x180026390 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18024FD0C (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x180250660 (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x180251340 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  struct _DPA *v2; // rdi
  HANDLE ProcessHeap; // rax
  void **v4; // r8
  unsigned __int128 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  char *v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // r12d
  char *v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // r12d
  unsigned __int64 i; // rbx
  __int64 v22; // rcx
  unsigned int v23; // r14d
  unsigned int v24; // ecx
  char *v25; // rsi
  CMsgWaitForManyObjects *v26; // r13
  void *v27; // rcx
  int Error; // ebx
  __int64 v29; // rcx
  int v30; // eax
  CMsgWaitForManyObjects *v31; // rdi
  int v32; // r12d
  unsigned int v33; // r12d
  void **v34; // r13
  unsigned int v35; // esi
  unsigned int v36; // esi
  __int64 v37; // rsi
  unsigned int v38; // eax
  CChangeNotify *v39; // rsi
  unsigned int v40; // eax
  PVOID Ptr; // rax
  HANDLE EventW; // rax
  unsigned int v43; // ecx
  CWaitTask *v44; // rcx
  HANDLE v45; // rax
  int v46; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v47; // [rsp+40h] [rbp-C8h]
  char *v48; // [rsp+48h] [rbp-C0h]
  unsigned int v49; // [rsp+48h] [rbp-C0h]
  HDPA v50; // [rsp+50h] [rbp-B8h] BYREF
  CMsgWaitForManyObjects *v51; // [rsp+58h] [rbp-B0h]
  void **v52; // [rsp+60h] [rbp-A8h]
  unsigned int v53[2]; // [rsp+68h] [rbp-A0h] BYREF
  char *v54; // [rsp+70h] [rbp-98h]
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  const void **v56; // [rsp+80h] [rbp-88h]
  CChangeNotify *v57; // [rsp+88h] [rbp-80h]
  LPMALLOC ppMalloc; // [rsp+90h] [rbp-78h] BYREF
  void *p; // [rsp+98h] [rbp-70h] BYREF
  char v60[8]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-60h]
  __int64 v62; // [rsp+B0h] [rbp-58h]
  tagMSG Msg; // [rsp+B8h] [rbp-50h] BYREF

  v57 = this;
  v50 = g_pfn_DPA_Create(50);
  v2 = v50;
  if ( !v50 )
    goto LABEL_123;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v5 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v51 = (CMsgWaitForManyObjects *)v5;
  *((_QWORD *)&v5 + 1) = 1LL;
  if ( (_QWORD)v5 )
  {
    *(_DWORD *)v5 = 1;
    *(_QWORD *)(v5 + 568) = 0LL;
  }
  else
  {
    *(_QWORD *)&v5 = 0LL;
    v51 = 0LL;
  }
  if ( !(_QWORD)v5 )
    goto LABEL_122;
  v6 = (_QWORD *)((char *)this + 64);
  v54 = (char *)this + 64;
  v56 = (const void **)((char *)v2 + 8);
  while ( 2 )
  {
    v46 = 0;
    while ( 2 )
    {
      *(_DWORD *)v2 = 0;
      v7 = 0LL;
      v8 = 0LL;
      v48 = 0LL;
      v9 = 0LL;
      v47 = 0LL;
      v10 = 0LL;
      while ( v7 )
      {
        v7 = (_QWORD *)*v7;
LABEL_10:
        if ( !v7 )
          goto LABEL_39;
        v11 = v7[1];
        v55 = v11;
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, void **, unsigned __int64))(*(_QWORD *)v11 + 8LL))(
            v11,
            *((_QWORD *)&v5 + 1),
            v4,
            v10);
          v10 = v47;
        }
        v12 = 0;
        if ( v9 != v10 )
          goto LABEL_14;
        v4 = (void **)(v9 + 1);
        v12 = -2147024774;
        if ( v9 + 1 <= 0xFFFFFFFE )
        {
          v12 = 0;
          if ( (unsigned __int64)v4 > v10 )
          {
            v5 = v10 * (unsigned __int128)2uLL;
            v61 = *((_QWORD *)&v5 + 1);
            v14 = 2 * v10;
            if ( !is_mul_ok(v10, 2uLL) )
            {
              v12 = -2147024362;
              goto LABEL_17;
            }
            if ( (unsigned __int64)v5 - v10 > 0x1000 )
              v14 = v10 + 4096;
            v15 = v9 + 1;
            if ( (unsigned __int64)v4 <= v14 )
              v15 = v14;
            if ( v15 > 0xFFFFFFFE )
            {
              v14 = 4294967294LL;
            }
            else if ( (unsigned __int64)v4 > v14 )
            {
              v14 = v9 + 1;
            }
            v5 = v14 * (unsigned __int128)8uLL;
            v62 = *((_QWORD *)&v5 + 1);
            v16 = 8 * v14;
            if ( is_mul_ok(v14, 8uLL) )
            {
              v8 = (char *)CoTaskMemRealloc(v8, v5);
              if ( !v8 )
              {
                v8 = v48;
                v12 = -2147024882;
                v10 = v47;
                goto LABEL_17;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v52 = (void **)((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                                 ppMalloc,
                                 v8);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                v4 = v52;
                if ( (unsigned __int64)v52 > v16 )
                  memset_0(&v8[v16], 0, (size_t)&v52[v16 / 0xFFFFFFFFFFFFFFF8uLL]);
              }
              v12 = 0;
              v47 = v14;
              v10 = v14;
              v48 = v8;
            }
            else
            {
              v12 = -2147024362;
            }
          }
        }
        if ( v12 >= 0 )
        {
LABEL_14:
          ++v9;
          v13 = &v8[8 * v9 - 8];
          if ( v13 )
          {
            *(_QWORD *)v13 = 0LL;
            if ( v13 != (char *)&v55 )
            {
              *(_QWORD *)v13 = v11;
              v11 = 0LL;
              v55 = 0LL;
            }
          }
        }
LABEL_17:
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, void **, unsigned __int64))(*(_QWORD *)v11 + 16LL))(
            v11,
            *((_QWORD *)&v5 + 1),
            v4,
            v10);
          v10 = v47;
        }
        if ( v12 < 0 )
          goto LABEL_47;
        v6 = v54;
      }
      if ( v6 )
      {
        v7 = (_QWORD *)*v6;
        goto LABEL_10;
      }
LABEL_39:
      v17 = 0;
      if ( v9 )
      {
        *(_QWORD *)&v5 = 0LL;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int64))(**(_QWORD **)&v8[8 * v5] + 32LL))(
            *(_QWORD *)&v8[8 * v5],
            0LL,
            v60,
            v10);
          *(_QWORD *)&v5 = ++v17;
        }
        while ( v17 < v9 );
      }
      v18 = 0;
      if ( v9 )
      {
        v19 = 0LL;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, void **, unsigned __int64))(**(_QWORD **)&v8[8 * v19] + 32LL))(
                 *(_QWORD *)&v8[8 * v19],
                 1LL,
                 &p,
                 v10) >= 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, p);
          v19 = ++v18;
        }
        while ( v18 < v9 );
      }
LABEL_47:
      v20 = *(_DWORD *)v2;
      v49 = *(_DWORD *)v2;
      if ( v8 )
      {
        for ( i = 0LL; i < v9; ++i )
        {
          v22 = *(_QWORD *)&v8[8 * i];
          if ( v22 )
          {
            *(_QWORD *)&v8[8 * i] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, *((_QWORD *)&v5 + 1));
          }
        }
        CoTaskMemFree(v8);
      }
      v23 = -1;
      v24 = 0;
      v25 = (char *)*v56;
      if ( v20 > 0x3F )
      {
        v43 = v20 + 2 * (v20 / 0x3F);
        if ( v43 >= 0x13B )
          v24 = 5;
        else
          v24 = v43 / 0x3F;
      }
      v26 = v51;
      *((_DWORD *)v51 + 130) = v24;
      if ( !v24 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v26), Error >= 0) )
      {
        v27 = (void *)*((_QWORD *)v26 + 64);
        Error = 0;
        if ( v27 )
        {
          if ( ResetEvent(v27) )
            goto LABEL_57;
          goto LABEL_102;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v26 + 64) = EventW;
        if ( EventW )
        {
LABEL_58:
          v29 = *((unsigned int *)v26 + 130);
          v30 = v20;
          v31 = v26;
          if ( (_DWORD)v29 )
            v30 = 63;
          *((_DWORD *)v26 + 1) = v30;
          memcpy_0((char *)v26 + 8 * v29 + 8, v25, 8LL * (unsigned int)(v30 - v29));
          v32 = *((_DWORD *)v26 + 130);
          *(_QWORD *)&v5 = (unsigned int)(*((_DWORD *)v26 + 1) - v32);
          v33 = v49 + v32 - *((_DWORD *)v26 + 1);
          v34 = (void **)&v25[8 * v5];
          v35 = 0;
          v52 = v34;
          do
          {
            if ( v35 >= *((_DWORD *)v31 + 130) )
              break;
            v44 = (CWaitTask *)*((_QWORD *)v31 + v35 + 66);
            if ( v44 )
              goto LABEL_109;
            v45 = GetProcessHeap();
            *(_QWORD *)&v5 = HeapAlloc(v45, 8u, 0x258uLL);
            v44 = (CWaitTask *)v5;
            if ( (_QWORD)v5 )
            {
              *(_QWORD *)(v5 + 40) = 1LL;
              *(_DWORD *)(v5 + 48) = 0;
              *(_QWORD *)(v5 + 56) = 0LL;
              *(_DWORD *)(v5 + 64) = 0;
              *(_QWORD *)v5 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *(_QWORD *)(v5 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *(_QWORD *)(v5 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *(_QWORD *)(v5 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *(_QWORD *)(v5 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_DWORD *)(v5 + 584) = -1;
            }
            else
            {
              v44 = 0LL;
            }
            *((_QWORD *)v31 + v35 + 66) = v44;
            if ( v44 )
            {
LABEL_109:
              Error = CWaitTask::Initialize(v44, *((void **)v31 + 64), v33, v52, (void **)v31 + v35 + 1, v53);
              if ( Error >= 0 )
              {
                v33 -= v53[0];
                v52 += v53[0];
              }
            }
            else
            {
              Error = -2147024882;
            }
            ++v35;
          }
          while ( Error >= 0 );
          v2 = v50;
          v20 = v49;
          v26 = v51;
        }
        else
        {
LABEL_102:
          Error = ResultFromKnownLastError();
LABEL_57:
          if ( Error >= 0 )
            goto LABEL_58;
        }
      }
      v36 = 0;
      if ( Error >= 0 )
      {
        while ( v36 < *((_DWORD *)v26 + 130) )
        {
          LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v26 + 71) + 24LL))(
                          *((_QWORD *)v26 + 71),
                          *((_QWORD *)v26 + v36++ + 66),
                          &unk_1805D8780,
                          -1LL,
                          0x10000000);
          Error = v5;
          if ( (v5 & 0x80000000) != 0LL )
            goto LABEL_70;
        }
        if ( Error >= 0 )
        {
          LODWORD(v5) = MsgWaitForMultipleObjectsEx(
                          *((_DWORD *)v26 + 1),
                          (const HANDLE *)v26 + 1,
                          0xFFFFFFFF,
                          0x1CFFu,
                          2u);
          v37 = (unsigned int)v5;
          if ( (_DWORD)v5 == -1 )
          {
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
              goto LABEL_68;
          }
          else if ( (_DWORD)v5 == 192 )
          {
            Error = 1;
          }
          else
          {
LABEL_68:
            v38 = *((_DWORD *)v26 + 1);
            Error = 0;
            if ( (_DWORD)v37 == v38 )
            {
              v23 = v20;
            }
            else if ( (unsigned int)v37 >= v38 )
            {
              Error = (unsigned int)v37 < 0xBF;
            }
            else
            {
              v40 = *((_DWORD *)v26 + 130);
              if ( (unsigned int)v37 < v40 )
              {
                _mm_lfence();
                v2 = v50;
                *((_QWORD *)&v5 + 1) = (unsigned int)(62 * v37
                                                    + *(_DWORD *)(*((_QWORD *)v26 + v37 + 66) + 584LL)
                                                    - *((_DWORD *)v26 + 130));
                v23 = DWORD2(v5) + *((_DWORD *)v26 + 1) - 1;
              }
              else
              {
                v23 = v37 - v40;
              }
            }
          }
        }
      }
LABEL_70:
      if ( *((_QWORD *)v26 + 71) )
      {
        SetEvent(*((HANDLE *)v26 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v26 + 71) + 32LL))(
          *((_QWORD *)v26 + 71),
          &unk_1805D8780,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        v6 = v54;
        if ( (unsigned int)++v46 > 0xA )
          goto LABEL_120;
        continue;
      }
      break;
    }
    v39 = v57;
    if ( !*((_BYTE *)v57 + 100) )
    {
      SetTimer(*((HWND *)v57 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v39 + 100) = 1;
    }
    if ( Error )
      goto LABEL_78;
    if ( v23 != v20 )
    {
      if ( v23 < v20 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v23);
        CChangeNotify::_SignalInterrupt(v39, Ptr);
      }
LABEL_78:
      v6 = v54;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_78;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_78;
  }
LABEL_120:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v26, DWORD2(v5));
LABEL_122:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v50);
  v2 = v50;
LABEL_123:
  if ( v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v50);
}
