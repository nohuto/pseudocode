/*
 * XREFs of ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18022DB80
 * Callers:
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x180230130 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?erase@?$list@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@2@@Z @ 0x18002716C (-erase@-$list@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@QEAA-AV-$_List_iterator@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_FireQueuedEvents(CWcmListener *this)
{
  bool v2; // bl
  char v3; // bl
  __int64 **v4; // r8
  __int64 *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]

  v8[1] = -2LL;
  while ( WaitForSingleObject(*((HANDLE *)this + 27), 0) == 258 )
  {
    v2 = 0;
    v10 = 0uLL;
    v11 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
    if ( *((_QWORD *)this + 26) )
    {
      v3 = *((_BYTE *)this + 224);
      v4 = (__int64 **)*((_QWORD *)this + 25);
      v5 = *v4;
      v10 = *((_OWORD *)*v4 + 1);
      v11 = v5[4];
      std::list<enum PayloadType>::erase((__int64 **)this + 25, &v9, *v4);
      v2 = v3 == 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    if ( v2 )
    {
      switch ( (_DWORD)v10 )
      {
        case 1:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
          break;
        case 2:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 32LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 3:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 4:
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 48LL))(
            *((_QWORD *)this + 2),
            (char *)&v10 + 4);
          break;
        case 5:
          v6 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 2);
          v7 = v6;
          if ( v6 )
            ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->CriticalSection)(v6);
          v8[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
          ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, __int64 *))v6->DebugInfo->Type)(
            v6,
            &GUID_95041fd1_6d05_466c_8ee5_fc94a4ada73e,
            v8);
          if ( v8[0] )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 24LL))(v8[0], HIDWORD(v11));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
          ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
          break;
      }
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
      v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
      if ( !*((_QWORD *)this + 26) )
      {
        *((_BYTE *)this + 225) = 0;
        SetEvent(*((HANDLE *)this + 27));
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    }
  }
}
