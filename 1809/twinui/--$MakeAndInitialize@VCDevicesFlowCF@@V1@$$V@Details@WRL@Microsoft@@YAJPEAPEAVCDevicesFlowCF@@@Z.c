/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x18036EBAC
 * Callers:
 *     ??$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036E640 (--$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800B1884 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x18036F7FC (--0CDevicesFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowCF,CDevicesFlowCF,>(__int64 *a1)
{
  unsigned int v1; // edi
  CDevicesFlowCF *v3; // rax
  CDevicesFlowCF *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (CDevicesFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CDevicesFlowCF::CDevicesFlowCF(v3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v7, (__int64)v4);
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
