/*
 * XREFs of ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18020F07C
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18020F7B0 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18001B2B0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::_BroadcastNotificationToInternalListeners(
        RTL_SRWLOCK *a1,
        int a2,
        __int64 a3,
        const RECT *a4,
        unsigned int a5)
{
  int CallbackArray; // ebx
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  struct IObjectArray *v15; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  if ( a2 == 1 )
    CopyRect(&rcDst, a4);
  v15 = 0LL;
  CallbackArray = CGITRegistrationList::GetCallbackArray(a1 + 26, &v15);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v13);
    if ( CallbackArray >= 0 )
    {
      v9 = 0;
      CallbackArray = -2147023728;
      while ( v9 < v13 )
      {
        v14 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v15->lpVtbl->GetAt)(
               v15,
               v9,
               &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
               &v14) >= 0 )
        {
          if ( a2 == 1 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    a3,
                    &rcDst,
                    a5);
LABEL_11:
            if ( v10 >= 0 )
              CallbackArray = v10;
            goto LABEL_13;
          }
          if ( a2 == 2 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 32LL))(v14, a3, a5);
            goto LABEL_11;
          }
        }
LABEL_13:
        v11 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)CallbackArray;
}
