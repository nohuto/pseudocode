/*
 * XREFs of ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802C1664
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802C178C (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AlarmSlotFull(
        CAddToLockScreenOperation *this,
        int *pfFull,
        wchar_t **ppszFirstAlarmName)
{
  HRESULT Instance; // esi
  CAddToLockScreenOperation *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rbx
  int i; // edi
  HRESULT DisplayName; // eax
  unsigned int cRegisteredAppIds; // [rsp+70h] [rbp+30h]
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+78h] [rbp+38h] BYREF
  wchar_t **rgpszRegisteredAppIds; // [rsp+80h] [rbp+40h] BYREF

  cRegisteredAppIds = (unsigned int)this;
  *pfFull = 0;
  *ppszFirstAlarmName = 0LL;
  spAppManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spAppManager.ptr_->IsAlarmSlotFull(spAppManager.ptr_, pfFull);
    if ( *pfFull )
    {
      Instance = ((__int64 (__fastcall *)(ILockScreenApplicationManager *, __int64, _QWORD))spAppManager.ptr_->GetRegisteredApps)(
                   spAppManager.ptr_,
                   16LL,
                   0LL);
      if ( Instance >= 0 )
      {
        v7 = cRegisteredAppIds;
        v8 = 0LL;
        for ( i = -2147467259; (unsigned int)v8 < v7; v8 = (unsigned int)(v8 + 1) )
        {
          if ( i >= 0 )
            break;
          if ( rgpszRegisteredAppIds[v8] )
          {
            DisplayName = CAddToLockScreenOperation::_GetDisplayName(v6, rgpszRegisteredAppIds[v8], ppszFirstAlarmName);
            v7 = cRegisteredAppIds;
            i = DisplayName;
          }
        }
        FreeRegisteredAppsList(&rgpszRegisteredAppIds, v7);
        if ( i < 0 )
          *pfFull = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
