/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18017E890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003B510 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180179EBC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::WindowChangedHover(CompactOverlayPositioner *this, HWND a2, int a3)
{
  __int64 *v5; // rax
  __int64 *i; // rbx
  struct IApplicationView *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v13; // [rsp+50h] [rbp+8h] BYREF
  struct IApplicationView *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 8);
  for ( i = (__int64 *)*v5; i != v5; i = (__int64 *)*i )
  {
    if ( a2 == (HWND)i[3] )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v14, i + 2);
      break;
    }
  }
  if ( i == *((__int64 **)this + 8) )
    goto LABEL_13;
  v13 = 0LL;
  v7 = v14;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 80LL))(
         v7,
         &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v13, v14, a3 != 0 ? 2 : 0, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 516LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  v10 = 513LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v9;
}
