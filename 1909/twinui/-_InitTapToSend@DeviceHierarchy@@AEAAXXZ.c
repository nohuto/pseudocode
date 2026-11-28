/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x18045C22C
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x18045C610 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803AB170 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // edi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectCharm_ProximitySendSupportCheck_Start,
      a3);
  if ( *((int *)this + 64) < 0 )
    goto LABEL_6;
  v4 = *((_QWORD *)this + 56);
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5
    || (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v5),
        v6[2] = v4,
        *v6 = &off_1804AC9F8,
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 27) + 176LL))(
               *((_QWORD *)this + 27),
               v6),
        (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6),
        v7 < 0) )
  {
LABEL_6:
    *(_WORD *)((char *)this + 441) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_ProximitySendSupportCheck_Stop,
        a3);
  }
}
