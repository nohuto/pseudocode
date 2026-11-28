/*
 * XREFs of ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1800218C0
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180021B40 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180021990 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x1800219E0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::ViewClosed(CompactOverlayManager **this, struct IUnknown *a2)
{
  int (*v4)(CompactOverlayPositioner *__hidden, struct IApplicationView *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 *v7; // r14
  __int64 v8; // rdi
  _BOOL8 v9; // rdx
  CompactOverlayManager *v10; // rcx
  __int64 (__fastcall *v11)(CompactOverlayManager *__hidden, int); // rax
  int updated; // eax
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 *v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (int (*)(CompactOverlayPositioner *__hidden, struct IApplicationView *))*((_QWORD *)*this + 14);
  if ( v4 == CompactOverlayPositioner::EnsureSizePreferenceCleared )
    v5 = CompactOverlayPositioner::EnsureSizePreferenceCleared(
           (CompactOverlayPositioner *)this,
           (struct IApplicationView *)a2);
  else
    v5 = ((__int64 (__fastcall *)(CompactOverlayManager **))v4)(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 877LL;
  }
  else
  {
    v7 = (__int64 *)this[8];
    v8 = *v7;
    while ( (__int64 *)v8 != v7 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v8 + 16), a2) )
      {
        v15 = *(__int64 **)(v8 + 8);
        v16 = (__int64 *)v8;
        v8 = *(_QWORD *)v8;
        *v15 = v8;
        *(_QWORD *)(v8 + 8) = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16 + 2);
        operator delete(v16);
        this[9] = (CompactOverlayManager *)((char *)this[9] - 1);
      }
      else
      {
        v8 = *(_QWORD *)v8;
      }
    }
    v9 = this[9] != 0LL;
    v10 = this[4];
    v11 = *(__int64 (__fastcall **)(CompactOverlayManager *__hidden, int))(*(_QWORD *)v10 + 24LL);
    if ( v11 == CompactOverlayManager::UpdateCompactOverlayPresence )
      updated = CompactOverlayManager::UpdateCompactOverlayPresence(v10, v9);
    else
      updated = v11(v10, v9);
    v6 = updated;
    if ( updated >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v14 = 886LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)v6);
LABEL_10:
  if ( (v6 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    415LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)v6);
  return v6;
}
