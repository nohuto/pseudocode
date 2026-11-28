/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1803F6634
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803F6A20 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18032824C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  signed int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendSupportCheck_Start);
  if ( *((int *)this + 62) < 0 )
    goto LABEL_9;
  v2 = *((_QWORD *)this + 55);
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v4);
    v5[2] = v2;
    *v5 = &off_180441A70;
    v3 = v5;
  }
  v6 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 26) + 176LL))(*((_QWORD *)this + 26), v3);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  if ( v6 < 0 )
  {
LABEL_9:
    *(_WORD *)((char *)this + 433) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendSupportCheck_Stop);
  }
}
