/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_01c2a6f8533256429f201e29d4b703ce___ @ 0x1801855EC
 * Callers:
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180191B80 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::_lambda_56d35d4efbd4a0d4b30a0472af7e656c_ @ 0x180186A2C (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--_lambda_56d35d4efbd4a0d4b30a0472af7e656c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_01c2a6f8533256429f201e29d4b703ce___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_56d35d4efbd4a0d4b30a0472af7e656c_::_lambda_56d35d4efbd4a0d4b30a0472af7e656c_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_1804534D0;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
