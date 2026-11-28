/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801FFA20
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802024C0 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     ?push_back@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXAEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x180202388 (-push_back@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 *     ?reset@?$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1802023F4 (-reset@-$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YA.c)
 *     WPP_SF__guid_ @ 0x1802028A8 (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
        __int64 a1,
        int a2,
        int a3,
        __int128 *a4,
        void *Src,
        unsigned int cb)
{
  void *v9; // r14
  __int64 v10; // rcx
  wil *v11; // rcx
  signed int LastError; // eax
  int v14; // eax
  void *v15; // [rsp+40h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v16[2]; // [rsp+48h] [rbp-60h] BYREF
  int v17; // [rsp+58h] [rbp-50h]
  int v18; // [rsp+5Ch] [rbp-4Ch]
  __int128 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp-38h]
  unsigned int v21; // [rsp+78h] [rbp-30h]

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  v9 = CoTaskMemAlloc(cb);
  v16[0] = 0LL;
  v15 = v9;
  wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    v16,
    0LL);
  if ( v9 )
  {
    memcpy_0(v9, Src, cb);
    v17 = a2;
    v18 = a3;
    v19 = *a4;
    v20 = 0LL;
    v21 = cb;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    v16[0] = (_RTL_CRITICAL_SECTION *)(a1 + 80);
    try
    {
      std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::push_back();
      v15 = 0LL;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 40LL) = v9;
      if ( !*(_BYTE *)(a1 + 136) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (unsigned int)SHQueueUserWorkItem(CWcmListener::s_WnfNotificationDeliveryThread, a1, 0LL, 0LL) )
        {
          *(_BYTE *)(a1 + 136) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v11 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Fu,
              &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
              LastError);
        }
      }
    }
    catch ( ... )
    {
      v14 = wil::ResultFromCaughtException(v11);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v14);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
    goto LABEL_18;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
             &v15,
             0LL);
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 78LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, a4);
LABEL_18:
    v10 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v10 + 16), 0x51u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  return wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
           &v15,
           0LL);
}
