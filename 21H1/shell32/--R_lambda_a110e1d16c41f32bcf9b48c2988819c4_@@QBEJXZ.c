/*
 * XREFs of ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C72011 (-GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69957726 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$_ea_69957726.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ @ 0x699A30E1 (-EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SGXXZ @ 0x699A3484 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SGXXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x69C711F4 (--1-$out_param_t@V-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@.c)
 *     ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300 (--_GNewMenuEntry@@QAEPAXI@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z @ 0x69C71824 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z.c)
 *     ?try_lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69C7278B (-try_lock_shared@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE_NK@Z @ 0x69C727AD (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX.c)
 */

void *__thiscall _lambda_a110e1d16c41f32bcf9b48c2988819c4_::operator()(RTL_SRWLOCK **this)
{
  StateRepoNewMenuCache *v2; // eax
  int v3; // ebx
  int v4; // eax
  void *v5; // edi
  int v6; // ecx
  RTL_SRWLOCK *v7; // edi
  NewMenuEntry *v8; // edx
  char *Ptr; // eax
  NewMenuEntry *v10; // ecx
  int v11; // esi
  _DWORD *v12; // ecx
  NewMenuEntry *v13; // ecx
  struct NewMenuEntry *v15; // [esp-8h] [ebp-40h]
  unsigned int v16; // [esp+0h] [ebp-38h]
  const char *v17; // [esp+4h] [ebp-34h]
  int v18; // [esp+8h] [ebp-30h]
  unsigned int v19; // [esp+10h] [ebp-28h] BYREF
  struct NewMenuEntry *v20; // [esp+14h] [ebp-24h] BYREF
  char v21; // [esp+18h] [ebp-20h]
  int v22; // [esp+1Ch] [ebp-1Ch] BYREF
  int v23; // [esp+20h] [ebp-18h] BYREF
  NewMenuEntry *v24; // [esp+24h] [ebp-14h] BYREF
  int v25; // [esp+34h] [ebp-4h]

  StateRepoNewMenuCache::EnsureCacheAsync((StateRepoNewMenuCache *)*this);
  if ( !(unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait(
                           &(*this)[5],
                           (*this)[6].Ptr) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0;
  }
  wil::srwlock::try_lock_shared(*this + 4, (int)&v23);
  v25 = 0;
  if ( !v23 )
  {
LABEL_17:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
    return 0;
  }
  v2 = (StateRepoNewMenuCache *)*this;
  v3 = 0;
  if ( !(*this)[1].Ptr )
  {
LABEL_15:
    v11 = *((_DWORD *)v2 + 1);
    v12 = (_DWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
    if ( *v12 > 5u )
    {
      v22 = v11;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)v12,
        (unsigned __int8 *)byte_69872035,
        (int)v12,
        (int)v12,
        (int)&v22);
    }
    goto LABEL_17;
  }
  while ( 1 )
  {
    v24 = 0;
    LOBYTE(v25) = 1;
    v4 = *(_DWORD *)v2;
    v20 = 0;
    v19 = (unsigned int)&v24;
    v15 = *(struct NewMenuEntry **)(v4 + 4 * v3);
    v21 = 1;
    v5 = (void *)StateRepoNewMenuCache::CopyNewMenuEntry((StateRepoNewMenuCache *)&v20, v15, &v20);
    wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>((unsigned int)&v19);
    if ( (int)v5 < 0 )
      break;
    v7 = this[1];
    v8 = v24;
    v22 = (int)v24;
    Ptr = (char *)v7[1].Ptr;
    if ( Ptr != v7[3].Ptr )
      goto LABEL_9;
    if ( CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           v7,
           v24,
           Ptr + 1,
           v6) >= 0 )
    {
      v8 = (NewMenuEntry *)v22;
LABEL_9:
      if ( (char *)v7->Ptr + 4 * (int)++v7[1].Ptr != (PVOID)4 )
        *((_DWORD *)v7->Ptr + (int)v7[1].Ptr - 1) = v8;
      v10 = 0;
      goto LABEL_12;
    }
    v10 = v24;
LABEL_12:
    LOBYTE(v25) = 0;
    v24 = 0;
    if ( v10 )
      NewMenuEntry::`scalar deleting destructor'(v10, (unsigned int)v10);
    v2 = (StateRepoNewMenuCache *)*this;
    if ( (PVOID)++v3 >= (*this)[1].Ptr )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    v5,
    v16,
    v17,
    v18);
  v13 = v24;
  v24 = 0;
  if ( v13 )
    NewMenuEntry::`scalar deleting destructor'(v13, (unsigned int)v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
  return v5;
}
