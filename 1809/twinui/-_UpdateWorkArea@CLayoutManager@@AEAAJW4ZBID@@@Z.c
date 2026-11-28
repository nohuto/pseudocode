/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18002EBBC
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x180094920 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802A1BE0 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802A1C50 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802A1CF0 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1802A1FA0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180078934 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x180088994 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180092260 (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802A1848 (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, unsigned int a2)
{
  char v2; // r13
  unsigned __int64 v3; // rsi
  int BandWorkArea; // r14d
  __int64 v7; // rcx
  unsigned int v8; // ebx
  struct IUnknown *v9; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v22; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(_BYTE *)(a1 + 192);
  v3 = 0LL;
  BandWorkArea = -2147019873;
  if ( *(_DWORD *)(a1 + 164) )
  {
    if ( a2 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
      BandWorkArea = CLayoutManager::_GetBandWorkArea(a1, a2, &v21);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( v2 )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 192) = 1;
        v7 = *(_QWORD *)(a1 + 168);
        v22 = 0LL;
        if ( !v7
          || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v21) < 0
          || (v8 = 6, !(_DWORD)v21) )
        {
          v8 = 10;
        }
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v22);
        CLayoutManager::_GetBandWorkArea(a1, v8, &v22);
        v9 = v22;
        if ( v22 )
          ((void (__fastcall *)(struct IUnknown *, __int64))v22->__vftable[1].QueryInterface)(v22, a1 + 176);
        v10 = *(_QWORD *)(a1 + 136);
        if ( v10 )
        {
          do
          {
            if ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 128) + 8 * v3), v9) )
            {
              v11 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, a1 + 176);
            }
            ++v3;
          }
          while ( v3 < v10 );
        }
        *(_BYTE *)(a1 + 192) = 0;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v22);
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v21, a1);
    v12 = v21;
    v20 = v21;
    v19 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
    ((void (__fastcall *)(__int64, __int64, _QWORD, unsigned int *))Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___)(
      v14,
      v13,
      *(unsigned int *)(a1 + 164),
      &v19);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( *(_BYTE *)(a1 + 193) && !v2 )
    {
      *(_BYTE *)(a1 + 193) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v21, a1);
      v16 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v18,
        v17,
        *(unsigned int *)(a1 + 164),
        &v21,
        v19);
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)BandWorkArea;
}
