/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c8b199a0feb076873244f725fed1af37_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180220CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18017C924 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x180220AB0 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x180236D44 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8b199a0feb076873244f725fed1af37_>::Run(
        __int64 a1)
{
  HSTRING **v1; // rax
  HSTRING *v3; // rsi
  HSTRING *v4; // r14
  CLaunchActivatedEventArgs *v5; // rax
  int v6; // esi
  CLaunchActivatedEventArgs *v7; // rbx
  int *result; // rax
  IAgileReference **v9; // rbx
  IAgileReference *v10; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp+8h]

  v1 = *(HSTRING ***)(a1 + 16);
  v3 = v1[1];
  v4 = *v1;
  pUnk = 0LL;
  v5 = (CLaunchActivatedEventArgs *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v7 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v5);
    v6 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v7, *v4, *v3);
    if ( v6 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v7 + 8LL))(v7);
      pUnk = (IUnknown *)v7;
      if ( v7 )
        (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v7 + 16LL))(v7);
      v6 = 0;
    }
    else if ( v7 )
    {
      (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  **(_DWORD **)(a1 + 32) = v6;
  result = *(int **)(a1 + 32);
  if ( *result >= 0 )
  {
    v9 = *(IAgileReference ***)(a1 + 24);
    v10 = *v9;
    *v9 = 0LL;
    if ( v10 )
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    result = (int *)Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(pUnk, v9);
    **(_DWORD **)(a1 + 32) = (_DWORD)result;
  }
  if ( pUnk )
    return (int *)((__int64 (__fastcall *)(IUnknown *))pUnk->Release)(pUnk);
  return result;
}
