/*
 * XREFs of ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x18000E020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___ @ 0x18000E08C (Windows--Internal--ComTaskPool--QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::KGLRefreshedCallback(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v4);
  v4 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v4);
  Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___(v3, v2, a1[67], &v4);
  if ( v4 )
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v4 + 16LL))(v4);
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 16LL))(a1);
}
