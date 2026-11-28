/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1803019A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180302A18 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        __int64 a1,
        int a2,
        __int128 *a3,
        const char *a4,
        const char *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int128 v6; // xmm0
  __int64 v7; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-18h]
  __int64 v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a3;
  v7 = a1 + 304;
  *(_DWORD *)(a1 + 196) = a2;
  *(_OWORD *)(a1 + 152) = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 304);
  v12 = -1LL;
  *(_QWORD *)(v7 + 8) = -1LL;
  v13 = -1LL;
  *(_QWORD *)(v7 + 16) = -1LL;
  do
    ++v13;
  while ( *(_WORD *)&a4[2 * v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a4, v13, v21, (char **)v7);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 280);
  *(_QWORD *)(a1 + 288) = -1LL;
  *(_QWORD *)(a1 + 296) = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a5[2 * v12] );
  v19 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a5, v12, v22, (char **)(a1 + 280));
  if ( v19 < 0 )
  {
    v20 = 115LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 264));
  v19 = (**a6)(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1 + 264);
  if ( v19 < 0 )
  {
    v20 = 118LL;
    goto LABEL_9;
  }
  v19 = ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)(a1 - 32));
  if ( v19 < 0 )
  {
    v20 = 119LL;
    goto LABEL_9;
  }
  v19 = IUnknown_SetSite(*(IUnknown **)(a1 + 360), 0LL);
  if ( v19 < 0 )
  {
    v20 = 125LL;
    goto LABEL_9;
  }
  return 0LL;
}
