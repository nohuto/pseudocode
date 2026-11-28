/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180087A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18017790C (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  _QWORD *v3; // r14
  _QWORD *i; // rbx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 113) = a2 != 0;
  v3 = (_QWORD *)*((_QWORD *)this + 8);
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
      return 0LL;
    v11 = 0LL;
    v6 = i[2];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v11);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v7 = CompactOverlayPositioner::ApplyStyleToView((char *)this - 88, v11, i[2], 4LL, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 530LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  v9 = 529LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return v8;
}
