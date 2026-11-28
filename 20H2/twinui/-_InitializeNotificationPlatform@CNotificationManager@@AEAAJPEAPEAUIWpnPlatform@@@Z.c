/*
 * XREFs of ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18001E864
 * Callers:
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1800524B0 (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1802D5744 (-_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNotificationManager::_InitializeNotificationPlatform(RTL_SRWLOCK *this, LPVOID *a2)
{
  __int64 *v3; // rsi
  RTL_SRWLOCK *v4; // rdi
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int ppv; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v3 = (__int64 *)&this[21];
  v11 = 0LL;
  v4 = this + 20;
  AcquireSRWLockShared(this + 20);
  v5 = (void *)*v3;
  if ( v11 != (LPVOID)*v3 )
  {
    v12 = *v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    v12 = (__int64)v11;
    v11 = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( !v11 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    v6 = CoCreateInstance(
           &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
           0LL,
           4u,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (unsigned int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)(unsigned int)v6,
        ppv);
      goto LABEL_12;
    }
    AcquireSRWLockExclusive(v4);
    if ( !*v3 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      *v3 = (__int64)v11;
    }
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  *a2 = v11;
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  return v7;
}
