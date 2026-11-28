/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x1801FFD40
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180202440 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18002BF68 (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  char v3; // bl
  __int64 **v4; // r8
  __int64 *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, char *); // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  v10[1] = -2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v12 = 0uLL;
    v13 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    if ( *((_QWORD *)this + 26) )
    {
      v3 = *((_BYTE *)this + 224);
      v4 = (__int64 **)*((_QWORD *)this + 25);
      v5 = *v4;
      v12 = *((_OWORD *)*v4 + 1);
      v13 = v5[4];
      std::list<WCM_LISTENER_EVENT>::erase((__int64 **)this + 25, &v11, *v4);
      v2 = v3 == 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
    if ( v2 )
    {
      if ( (_DWORD)v12 == 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
      }
      else
      {
        if ( (_DWORD)v12 == 2 )
        {
          v7 = *((_QWORD *)this + 2);
          v8 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 32LL);
        }
        else if ( (_DWORD)v12 == 3 )
        {
          v7 = *((_QWORD *)this + 2);
          v8 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 40LL);
        }
        else
        {
          if ( (_DWORD)v12 != 4 )
          {
            if ( (_DWORD)v12 == 5 )
            {
              v6 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 2);
              v9 = v6;
              if ( v6 )
                ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->CriticalSection)(v6);
              v10[0] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
              ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, __int64 *))v6->DebugInfo->Type)(
                v6,
                &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e,
                v10);
              if ( v10[0] )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 24LL))(v10[0], HIDWORD(v13));
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
              ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
            }
            continue;
          }
          v7 = *((_QWORD *)this + 2);
          v8 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 48LL);
        }
        v8(v7, (char *)&v12 + 4);
      }
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
      v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
    }
  }
}
