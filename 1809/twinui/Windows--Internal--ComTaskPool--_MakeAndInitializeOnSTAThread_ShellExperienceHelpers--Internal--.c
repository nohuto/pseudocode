/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_fcbb1c3fda2423b49de60b2a82b318e4___ @ 0x1800ABD44
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B33F0 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180091378 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0e1c519954fe65a2b002c853c656e3b___ @ 0x1800ABC80 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0e1c519954fe65a2b002c853c656e3b___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_fcbb1c3fda2423b49de60b2a82b318e4___(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+70h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+88h] [rbp+38h] BYREF

  v13 = a1;
  v11[1] = -2LL;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v11[0] = 0LL;
  v12[0] = a4;
  v12[1] = v11;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_b0e1c519954fe65a2b002c853c656e3b___(v7, v8, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)v11,
             &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v11);
  return (unsigned int)v9;
}
