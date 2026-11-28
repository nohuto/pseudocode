/*
 * XREFs of _lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator() @ 0x180496020
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497370 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180045764 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008BDB8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___ @ 0x180495914 (Windows--Internal--ComTaskPool--QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1804959B8 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049631C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180496ABC (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator()(RTL_SRWLOCK **a1)
{
  wil::details **v2; // rbx
  wil::details *Event; // rax
  void *v4; // rdx
  const char *v5; // r9
  char *v6; // rcx
  int LastError; // ebx
  unsigned int Ptr_high; // r8d
  int v10; // eax
  DWORD v11; // eax
  const char *v12; // r9
  RTL_SRWLOCK *v13; // rbx
  RTL_SRWLOCK *v14; // rsi
  NewMenuEntry *v15; // rax
  unsigned int v16; // r14d
  StateRepoNewMenuCache *v17; // rcx
  __int64 v18; // rdx
  NewMenuEntry *v19; // rcx
  RTL_SRWLOCK *v20; // rbx
  NewMenuEntry *v21; // r15
  PVOID Ptr; // rdx
  NewMenuEntry **v23; // rdx
  NewMenuEntry *v24; // rcx
  unsigned int v25; // edx
  NewMenuEntry *v26; // rcx
  struct NewMenuEntry *v27; // [rsp+28h] [rbp-28h] BYREF
  char v28; // [rsp+30h] [rbp-20h]
  char v29; // [rsp+38h] [rbp-18h] BYREF
  NewMenuEntry *v30; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !(*a1)[5].Ptr )
  {
    v2 = (wil::details **)&(*a1)[5];
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v6 = &v29;
    if ( v2 != (wil::details **)&v29 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        v2,
        Event);
      Event = 0LL;
    }
    if ( Event )
      wil::details::CloseHandle(Event, v4);
    if ( *v2 )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x85,
                    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                    v5);
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
    if ( (*a1)[5].Ptr )
    {
      Ptr_high = HIDWORD((*a1)[6].Ptr);
      v30 = (NewMenuEntry *)*a1;
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___(
              (__int64)v6,
              0x102u,
              Ptr_high,
              &v30);
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  v11 = WaitForSingleObjectEx((*a1)[5].Ptr, (DWORD)(*a1)[6].Ptr, 0);
  if ( v11 != 258 )
  {
    if ( v11 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2512LL,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v12);
      __debugbreak();
    }
    v13 = *a1 + 4;
    v14 = (RTL_SRWLOCK *)((unsigned __int64)v13 & -(__int64)(TryAcquireSRWLockShared(v13) != 0));
    if ( v14 )
    {
      v15 = (NewMenuEntry *)*a1;
      v16 = 0;
      if ( (*a1)[1].Ptr )
      {
        v17 = 0LL;
        while ( 1 )
        {
          v30 = 0LL;
          v27 = 0LL;
          v18 = *(_QWORD *)v15;
          v28 = 1;
          LastError = StateRepoNewMenuCache::CopyNewMenuEntry(
                        v17,
                        *(struct NewMenuEntry **)(v18 + 8LL * (_QWORD)v17),
                        &v27);
          if ( v28 )
          {
            v19 = v30;
            v30 = v27;
            if ( v19 )
              NewMenuEntry::`scalar deleting destructor'(v19, (unsigned int)v27);
          }
          if ( LastError < 0 )
            break;
          v20 = a1[1];
          v21 = v30;
          Ptr = v20[1].Ptr;
          if ( Ptr == v20[3].Ptr
            && (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)a1[1],
                      (unsigned __int64)Ptr + 1) < 0 )
          {
            v24 = v30;
          }
          else
          {
            v23 = (NewMenuEntry **)((char *)v20->Ptr + 8 * (__int64)v20[1].Ptr++);
            if ( v23 )
              *v23 = v21;
            v24 = 0LL;
          }
          v30 = 0LL;
          if ( v24 )
            NewMenuEntry::`scalar deleting destructor'(v24, (unsigned int)v23);
          v15 = (NewMenuEntry *)*a1;
          v17 = (StateRepoNewMenuCache *)++v16;
          if ( (PVOID)v16 >= (*a1)[1].Ptr )
            goto LABEL_34;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)LastError);
        v26 = v30;
        v30 = 0LL;
        if ( v26 )
          NewMenuEntry::`scalar deleting destructor'(v26, v25);
        ReleaseSRWLockShared(v14);
        return (unsigned int)LastError;
      }
LABEL_34:
      v30 = (NewMenuEntry *)*((_QWORD *)v15 + 1);
      FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>((int *)&v30);
      ReleaseSRWLockShared(v14);
    }
  }
  return 0LL;
}
