/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_63030fa907f968c45a3b9e72269f6326___ @ 0x1800C2A5C
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036C7E0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800C2CDC (_lambda_63030fa907f968c45a3b9e72269f6326_--_lambda_63030fa907f968c45a3b9e72269f6326_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_63030fa907f968c45a3b9e72269f6326___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_18047B980;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
