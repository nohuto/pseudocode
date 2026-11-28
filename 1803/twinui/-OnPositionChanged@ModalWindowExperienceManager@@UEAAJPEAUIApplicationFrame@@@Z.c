/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1802425D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18023DD34 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x180241374 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x180242148 (-OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802485A0 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        ModalWindowExperienceManager *this,
        struct IApplicationFrame *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int ViewInfoByFrame; // eax
  unsigned int v6; // ebx
  std::_Ref_count_base *v7; // rbx
  std::_Ref_count_base *v9[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  ModalExperienceDialog *v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+38h]

  *(_OWORD *)v9 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v13 = v4;
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame((char *)this - 136, a2, v9);
  v6 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v7 = v9[0];
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v12, (__int64 *)v9[0] + 1);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=((__int64 *)&v11, (volatile int *)v7 + 14);
    if ( v4 )
      LeaveCriticalSection(v4);
    if ( v11 )
      ModalExperienceDialog::OnFramePositionChanged(v11);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1079LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( v4 )
      LeaveCriticalSection(v4);
  }
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
  return v6;
}
