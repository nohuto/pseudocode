/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001FE94 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18002BE70 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x18002CEE0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x18002D9E0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18002E2C0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B14 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x1802080F0 (--_GCMsgWaitForManyObjects@@AEAAPEAXI@Z.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x180208C5C (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x180209928 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  struct _DPA *v2; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int128 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // r8
  char *v7; // r15
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // rbx
  int v14; // r14d
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r14
  char *v18; // rax
  unsigned __int64 v19; // r12
  unsigned int v20; // r14d
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(FileSystemInterruptSource *, int, void **); // rax
  unsigned int v24; // ebx
  __int64 v25; // rax
  FileSystemInterruptSource *v26; // rcx
  __int64 (__fastcall *v27)(FileSystemInterruptSource *, int, void **); // rax
  void *v28; // r8
  unsigned int v29; // r14d
  __int64 v30; // rbx
  __int64 v31; // r10
  unsigned int (__fastcall *v32)(__int64, volatile int *); // rax
  FileSystemInterruptSource *v33; // r10
  FileSystemInterruptSource *(__fastcall *v34)(FileSystemInterruptSource *, char); // rax
  unsigned int v35; // r13d
  unsigned int v36; // ecx
  char *v37; // rsi
  unsigned int v38; // ecx
  CMsgWaitForManyObjects *v39; // r15
  int Error; // ebx
  void *v41; // rcx
  HANDLE EventW; // rax
  __int64 v43; // rcx
  int v44; // eax
  int v45; // ecx
  int v46; // r15d
  CMsgWaitForManyObjects *v47; // rdi
  __int64 v48; // rax
  unsigned int v49; // r15d
  void *const *v50; // r12
  __int64 v51; // rsi
  CWaitTask *v52; // rcx
  HANDLE v53; // rax
  char *v54; // rax
  __int64 v55; // rsi
  int v56; // eax
  DWORD v57; // eax
  __int64 v58; // rsi
  unsigned int v59; // eax
  unsigned int v60; // eax
  CChangeNotify *v61; // r12
  PVOID Ptr; // rax
  unsigned __int64 v63; // [rsp+38h] [rbp-D0h]
  unsigned int v64; // [rsp+40h] [rbp-C8h]
  HDPA v65; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v66; // [rsp+50h] [rbp-B8h]
  CMsgWaitForManyObjects *v67; // [rsp+58h] [rbp-B0h]
  unsigned int v68[2]; // [rsp+60h] [rbp-A8h] BYREF
  char *v69; // [rsp+68h] [rbp-A0h]
  __int64 v70; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v71; // [rsp+78h] [rbp-90h]
  const void **v72; // [rsp+80h] [rbp-88h]
  CChangeNotify *v73; // [rsp+88h] [rbp-80h]
  void *p; // [rsp+90h] [rbp-78h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID pv[3]; // [rsp+A8h] [rbp-60h] BYREF
  tagMSG Msg; // [rsp+C0h] [rbp-48h] BYREF

  v73 = this;
  v65 = g_pfn_DPA_Create(50);
  v2 = v65;
  if ( !v65 )
    goto LABEL_156;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v4 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v67 = (CMsgWaitForManyObjects *)v4;
  *((_QWORD *)&v4 + 1) = 1LL;
  if ( (_QWORD)v4 )
  {
    *(_DWORD *)v4 = 1;
    *(_QWORD *)(v4 + 568) = 0LL;
  }
  else
  {
    v67 = 0LL;
  }
  if ( !(_QWORD)v4 )
    goto LABEL_155;
  v5 = (_QWORD *)((char *)this + 64);
  v64 = 0;
  v72 = (const void **)((char *)v2 + 8);
  v69 = (char *)this + 64;
  while ( 2 )
  {
    v6 = 4294967294LL;
    while ( 2 )
    {
      v7 = 0LL;
      *(_DWORD *)v2 = 0;
      v8 = 0LL;
      v66 = 0LL;
      v9 = 0LL;
      v63 = 0LL;
      v10 = 0LL;
      v11 = 1LL;
      while ( 1 )
      {
        if ( v9 )
        {
          v12 = (_QWORD *)*v9;
        }
        else
        {
          if ( !v5 )
            break;
          v12 = (_QWORD *)*v5;
        }
        v71 = v12;
        if ( !v12 )
          break;
        v13 = v12[1];
        v70 = v13;
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 8LL))(
            v13,
            *((_QWORD *)&v4 + 1),
            4294967294LL);
          v6 = 4294967294LL;
        }
        v14 = 0;
        if ( v8 == v10 )
        {
          v14 = -2147024774;
          if ( v11 <= 0xFFFFFFFE )
          {
            v14 = 0;
            if ( v11 > v10 )
            {
              v4 = v10 * (unsigned __int128)2uLL;
              pv[1] = *((LPVOID *)&v4 + 1);
              if ( !is_mul_ok(v10, 2uLL) )
              {
                v14 = -2147024362;
                goto LABEL_35;
              }
              v15 = v10 + 4096;
              if ( (unsigned __int64)v4 - v10 <= 0x1000 )
                v15 = v4;
              v16 = v11;
              if ( v11 <= v15 )
                v16 = v15;
              if ( v16 <= 0xFFFFFFFE )
              {
                if ( v11 > v15 )
                  v15 = v11;
              }
              else
              {
                v15 = 4294967294LL;
              }
              v4 = v15 * (unsigned __int128)8uLL;
              pv[2] = *((LPVOID *)&v4 + 1);
              v17 = 8 * v15;
              if ( is_mul_ok(v15, 8uLL) )
              {
                v7 = (char *)CoTaskMemRealloc(v7, 8 * v15);
                if ( !v7 )
                {
                  v14 = -2147024882;
                  goto LABEL_35;
                }
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  v19 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                  if ( v19 > v17 )
                    memset_0(&v7[v17], 0, v19 - v17);
                }
                v14 = 0;
                v66 = v7;
                v10 = v15;
              }
              else
              {
                v14 = -2147024362;
              }
              v8 = v63;
            }
          }
          if ( v14 < 0 )
            goto LABEL_35;
        }
        ++v11;
        v63 = v8 + 1;
        v18 = &v7[8 * v8];
        if ( v18 )
        {
          *(_QWORD *)v18 = 0LL;
          if ( v18 != (char *)&v70 )
          {
            *(_QWORD *)v18 = v13;
            v13 = 0LL;
            v70 = 0LL;
          }
        }
LABEL_35:
        if ( v13 )
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 16LL))(v13, *((_QWORD *)&v4 + 1), v6);
        v8 = v63;
        v7 = (char *)v66;
        if ( v14 < 0 )
          goto LABEL_81;
        v9 = v71;
        v6 = 4294967294LL;
        v5 = v69;
      }
      v20 = 0;
      if ( v8 )
      {
        v21 = 0LL;
        do
        {
          v22 = *(_QWORD *)&v7[8 * v21];
          v23 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v22 + 32LL);
          if ( v23 == FileSystemInterruptSource::GetEvent )
          {
            v75 = 0LL;
            if ( *(_BYTE *)(v22 + 84) && *(_QWORD *)(v22 + 88) )
            {
              v75 = *(_QWORD *)(v22 + 88);
            }
            else if ( !*(_DWORD *)(v22 + 80) && *(_DWORD *)(v22 + 56) )
            {
              if ( *(_QWORD *)(v22 + 72) == -1LL && !*(_DWORD *)(v22 + 32) )
              {
                if ( *(_QWORD *)(v22 + 48)
                  || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(v22 + 48)),
                      SHCreateItemFromIDList(
                        *(LPCITEMIDLIST *)(v22 + 40),
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)(v22 + 48)) >= 0) )
                {
                  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(v22 + 48) + 40LL))(
                         *(_QWORD *)(v22 + 48),
                         2147844096LL,
                         pv) < 0 )
                  {
                    *(_DWORD *)(v22 + 32) = 1;
                    FileSystemInterruptSource::ReleasePnPNotification((FileSystemInterruptSource *)v22);
                  }
                  else
                  {
                    FileSystemInterruptSource::v_CreateEvent((FileSystemInterruptSource *)v22, (WCHAR *)pv[0]);
                    CoTaskMemFree(pv[0]);
                  }
                }
                v8 = v63;
              }
              if ( (unsigned __int64)(*(_QWORD *)(v22 + 72) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                v75 = *(_QWORD *)(v22 + 72);
            }
          }
          else
          {
            v23((FileSystemInterruptSource *)v22, 0, (void **)&v75);
          }
          v21 = ++v20;
        }
        while ( v20 < v8 );
        v2 = v65;
      }
      v24 = 0;
      if ( v8 )
      {
        v25 = 0LL;
        do
        {
          v26 = *(FileSystemInterruptSource **)&v7[8 * v25];
          v27 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, int, void **))(*(_QWORD *)v26 + 32LL);
          if ( v27 == FileSystemInterruptSource::GetEvent )
          {
            v28 = 0LL;
            *((_QWORD *)&v4 + 1) = 2147500037LL;
            p = 0LL;
            if ( *((_BYTE *)v26 + 84) && *((_QWORD *)v26 + 11) )
            {
              v28 = (void *)*((_QWORD *)v26 + 11);
              p = v28;
              *((_QWORD *)&v4 + 1) = 0LL;
            }
            else if ( !*((_DWORD *)v26 + 20)
                   && *((_DWORD *)v26 + 14)
                   && (unsigned __int64)(*((_QWORD *)v26 + 9) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              v28 = (void *)*((_QWORD *)v26 + 9);
              p = v28;
              *((_QWORD *)&v4 + 1) = 0LL;
            }
          }
          else
          {
            LODWORD(v4) = v27(v26, 1, &p);
            v28 = p;
            *((_QWORD *)&v4 + 1) = (unsigned int)v4;
          }
          if ( (SDWORD2(v4) & 0x80000000) == 0 )
            DPA_InsertPtr(v2, 0x7FFFFFFF, v28);
          v25 = ++v24;
        }
        while ( v24 < v8 );
      }
LABEL_81:
      v29 = *(_DWORD *)v2;
      LODWORD(v66) = *(_DWORD *)v2;
      if ( !v7 )
        goto LABEL_96;
      v30 = 0LL;
      if ( !v8 )
        goto LABEL_95;
      while ( 2 )
      {
        v31 = *(_QWORD *)&v7[8 * v30];
        if ( v31 )
        {
          *(_QWORD *)&v7[8 * v30] = 0LL;
          v32 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v31 + 16LL);
          if ( v32 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
            goto LABEL_92;
          if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                                (Microsoft::WRL::Details *)(v31 + 28),
                                *((volatile int **)&v4 + 1)) )
          {
            v34 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v33 + 88LL);
            if ( v34 == FileSystemInterruptSource::`scalar deleting destructor' )
              FileSystemInterruptSource::`scalar deleting destructor'(v33, 1);
            else
              v34(v33, 1);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              v32 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL);
              if ( (char *)v32 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
              {
                Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
                goto LABEL_93;
              }
LABEL_92:
              ((void (*)(void))v32)();
            }
          }
        }
LABEL_93:
        if ( ++v30 < v8 )
          continue;
        break;
      }
      v2 = v65;
      v29 = (unsigned int)v66;
LABEL_95:
      CoTaskMemFree(v7);
LABEL_96:
      v35 = -1;
      v36 = 0;
      v37 = (char *)*v72;
      if ( v29 > 0x3F )
      {
        v38 = v29 + 2 * (v29 / 0x3F);
        if ( v38 >= 0x13B )
          v36 = 5;
        else
          v36 = v38 / 0x3F;
      }
      v39 = v67;
      *((_DWORD *)v67 + 130) = v36;
      if ( !v36 || (Error = CMsgWaitForManyObjects::_EnsureScheduler(v39), Error >= 0) )
      {
        v41 = (void *)*((_QWORD *)v39 + 64);
        Error = 0;
        if ( !v41 )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)v39 + 64) = EventW;
          if ( !EventW )
          {
LABEL_106:
            Error = ResultFromKnownLastError();
            goto LABEL_107;
          }
          goto LABEL_108;
        }
        if ( !ResetEvent(v41) )
          goto LABEL_106;
LABEL_107:
        if ( Error >= 0 )
        {
LABEL_108:
          v43 = *((unsigned int *)v39 + 130);
          v44 = v29;
          if ( (_DWORD)v43 )
            v44 = 63;
          *((_DWORD *)v39 + 1) = v44;
          memcpy_0((char *)v39 + 8 * v43 + 8, v37, 8LL * (unsigned int)(v44 - v43));
          v45 = *((_DWORD *)v39 + 1);
          v46 = *((_DWORD *)v39 + 130);
          v47 = v67;
          v48 = (unsigned int)(v45 - v46);
          v49 = v29 + v46 - v45;
          v50 = (void *const *)&v37[8 * v48];
          v51 = 0LL;
          do
          {
            if ( (unsigned int)v51 >= *((_DWORD *)v47 + 130) )
              break;
            v52 = (CWaitTask *)*((_QWORD *)v47 + v51 + 66);
            if ( v52 )
              goto LABEL_118;
            v53 = GetProcessHeap();
            v54 = (char *)HeapAlloc(v53, 8u, 0x258uLL);
            v52 = (CWaitTask *)v54;
            if ( v54 )
            {
              *((_DWORD *)v54 + 10) = 1;
              *(_QWORD *)(v54 + 44) = 0LL;
              *((_QWORD *)v54 + 7) = 0LL;
              *((_DWORD *)v54 + 16) = 0;
              *((_QWORD *)v54 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
              *((_QWORD *)v54 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
              *((_QWORD *)v54 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
              *((_QWORD *)v54 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
              *(_QWORD *)v54 = &CWaitTask::`vftable'{for `IRunnableTask'};
              *((_DWORD *)v54 + 146) = -1;
            }
            else
            {
              v52 = 0LL;
            }
            *((_QWORD *)v47 + v51 + 66) = v52;
            if ( v52 )
            {
LABEL_118:
              Error = CWaitTask::Initialize(v52, *((void **)v47 + 64), v49, v50, (void **)v47 + v51 + 1, v68);
              if ( Error >= 0 )
              {
                v49 -= v68[0];
                v50 += v68[0];
              }
            }
            else
            {
              Error = -2147024882;
            }
            v51 = (unsigned int)(v51 + 1);
          }
          while ( Error >= 0 );
          v2 = v65;
          v35 = -1;
          v29 = (unsigned int)v66;
          v39 = v67;
        }
      }
      v55 = 0LL;
      if ( Error >= 0 )
      {
        while ( (unsigned int)v55 < *((_DWORD *)v39 + 130) )
        {
          v56 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v39 + 71) + 24LL))(
                  *((_QWORD *)v39 + 71),
                  *((_QWORD *)v39 + v55 + 66),
                  &unk_18055E398,
                  -1LL,
                  0x10000000);
          v55 = (unsigned int)(v55 + 1);
          Error = v56;
          if ( v56 < 0 )
            goto LABEL_125;
        }
        if ( Error >= 0 )
        {
          v57 = MsgWaitForMultipleObjectsEx(*((_DWORD *)v39 + 1), (const HANDLE *)v39 + 1, 0xFFFFFFFF, 0x1CFFu, 2u);
          v58 = v57;
          if ( v57 == -1 )
          {
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
              goto LABEL_132;
          }
          else if ( v57 == 192 )
          {
            Error = 1;
          }
          else
          {
LABEL_132:
            v59 = *((_DWORD *)v39 + 1);
            Error = 0;
            if ( (_DWORD)v58 == v59 )
            {
              v35 = v29;
            }
            else if ( (unsigned int)v58 >= v59 )
            {
              Error = (unsigned int)v58 < 0xBF;
            }
            else
            {
              v60 = *((_DWORD *)v39 + 130);
              if ( (unsigned int)v58 >= v60 )
              {
                v35 = v58 - v60;
              }
              else
              {
                _mm_lfence();
                v2 = v65;
                v35 = 62 * v58
                    + *(_DWORD *)(*((_QWORD *)v39 + v58 + 66) + 584LL)
                    - *((_DWORD *)v39 + 130)
                    + *((_DWORD *)v39 + 1)
                    - 1;
              }
            }
          }
        }
      }
LABEL_125:
      if ( *((_QWORD *)v39 + 71) )
      {
        SetEvent(*((HANDLE *)v39 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v39 + 71) + 32LL))(
          *((_QWORD *)v39 + 71),
          &unk_18055E398,
          -1LL,
          1LL);
      }
      if ( Error < 0 )
      {
        v6 = 4294967294LL;
        v5 = v69;
        ++v64;
        *((_QWORD *)&v4 + 1) = 1LL;
        if ( v64 > 0xA )
          goto LABEL_153;
        continue;
      }
      break;
    }
    v61 = v73;
    if ( !*((_BYTE *)v73 + 100) )
    {
      SetTimer(*((HWND *)v73 + 3), 3uLL, 0x493E0u, 0LL);
      *((_BYTE *)v61 + 100) = 1;
    }
    if ( Error )
      goto LABEL_151;
    if ( v35 != v29 )
    {
      if ( v35 < v29 )
      {
        Ptr = g_pfn_DPA_GetPtr(v2, v35);
        CChangeNotify::_SignalInterrupt(v61, (__int64)Ptr);
      }
LABEL_151:
      v5 = v69;
      v64 = 0;
      *((_QWORD *)&v4 + 1) = 1LL;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_151;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_151;
  }
LABEL_153:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39, 0xFFFFFFFF) == 1 )
    CMsgWaitForManyObjects::`scalar deleting destructor'(v39, DWORD2(v4));
LABEL_155:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v65);
  v2 = v65;
LABEL_156:
  if ( v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&v65);
}
