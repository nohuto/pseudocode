/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1803A11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x1803A0EC4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 */

__int64 __fastcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  HRESULT ObjectQueryFromId; // eax
  int v3; // ebx
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rcx
  enum AgileReferenceOptions v8; // edx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v12; // eax
  __int64 v14[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IUnknown *v15; // [rsp+90h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+38h] BYREF
  DeviceUninstaller *v17; // [rsp+A0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+A8h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xBu,
      (__int64)&WPP_608556ab752a378b58def5aefbe0b115_Traceguids,
      *((const wchar_t **)this + 11));
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v18);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ObjectQueryFromId = CoCreateInstance(
                        &GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
                        0LL,
                        1u,
                        &GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
                        &ppv);
  v3 = ObjectQueryFromId;
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((_QWORD *)this + 11));
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 13;
      goto LABEL_20;
    }
    ObjectQueryFromId = DevCreateObjectQueryFromId(2LL, *((_QWORD *)this + 11), 1LL);
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 14;
      goto LABEL_20;
    }
    v15 = 0LL;
    v17 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v14[0] = (__int64)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
    v14[1] = (__int64)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
           v7,
           v6,
           (__int64)&v15,
           v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    if ( v3 >= 0 )
    {
      v12 = AgileGitPtr::Initialize(
              (DeviceUninstaller *)((char *)this + 136),
              v8,
              &GUID_00000000_0000_0000_c000_000000000046,
              v15);
      v3 = v12;
      if ( v12 < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          v10 = 16;
          v11 = v12;
          goto LABEL_31;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        v10 = 15;
        v11 = v3;
LABEL_31:
        WPP_SF_d(v9[12], v10, (__int64)&WPP_608556ab752a378b58def5aefbe0b115_Traceguids, v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( v3 >= 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
  {
    goto LABEL_33;
  }
  v5 = 12;
LABEL_20:
  WPP_SF_d(v4[12], v5, (__int64)&WPP_608556ab752a378b58def5aefbe0b115_Traceguids, ObjectQueryFromId);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  if ( v3 < 0 )
    (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)v3;
}
