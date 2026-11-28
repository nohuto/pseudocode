/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004E5D8
 * Callers:
 *     ??_E?$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z @ 0x180052100 (--_E-$_Task_impl@E@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x180054424 (--1-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x180054624 (--1-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Co.c)
 *     ??_E?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800EB310 (--_E-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??_G?$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z @ 0x180142E10 (--_G-$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801A86B0 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801A88E0 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 * Callees:
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x1800F842C (--0event_impl@details@pplx@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::_DeregisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  char v4; // r12
  _RTL_CRITICAL_SECTION *v5; // rbx
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  void *v9; // rcx
  signed __int32 v10; // eax
  HANDLE hObject; // [rsp+70h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_QWORD *)this + 13) )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 12);
    v7 = (_QWORD *)*v6;
    while ( v7 != v6 )
    {
      if ( (struct pplx::details::_CancellationTokenRegistration *)v7[2] == a2 )
      {
        v8 = (_QWORD *)v7[1];
        v9 = v7;
        v7 = (_QWORD *)*v7;
        *v8 = v7;
        v7[1] = v8;
        operator delete(v9);
        --*((_QWORD *)this + 13);
      }
      else
      {
        v7 = (_QWORD *)*v7;
      }
    }
    _InterlockedExchange((volatile __int32 *)a2 + 4, 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(struct pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = lpCriticalSection;
  }
  else
  {
    v4 = 1;
  }
  LeaveCriticalSection(v5);
  if ( v4 )
  {
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 1, 0);
    if ( v10 )
    {
      if ( v10 != 3 && v10 != GetCurrentThreadId() )
      {
        pplx::details::event_impl::event_impl((pplx::details::event_impl *)&hObject);
        *((_QWORD *)a2 + 3) = &hObject;
        if ( _InterlockedExchange((volatile __int32 *)a2 + 4, 2) != 3 )
          WaitForSingleObjectEx(**((HANDLE **)a2 + 3), 0xFFFFFFFF, 0);
        CloseHandle(hObject);
      }
    }
  }
}
