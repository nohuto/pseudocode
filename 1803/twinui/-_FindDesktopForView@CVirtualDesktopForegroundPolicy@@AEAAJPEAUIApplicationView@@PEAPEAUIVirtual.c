/*
 * XREFs of ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180053CF0
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180043C30 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView(
        CVirtualDesktopForegroundPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  struct IVirtualDesktop *v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v6 = *((_QWORD *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
         v6,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 176LL;
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
  v8 = v9;
  if ( v9 < 0 )
  {
    v13 = (unsigned int)v9;
    v14 = 179LL;
    goto LABEL_8;
  }
  v10 = 0;
  if ( !v17 )
  {
LABEL_7:
    v8 = -2147023728;
    v13 = 2147943568LL;
    v14 = 186LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)v13);
    goto LABEL_9;
  }
  while ( 1 )
  {
    v18 = 0LL;
    v11 = v19;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IVirtualDesktop **))(*(_QWORD *)v11 + 32LL))(
            v11,
            v10,
            &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
            &v18);
    v8 = v12;
    if ( v12 < 0 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           v18) )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
      *a3 = v18;
      v8 = 0;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    if ( ++v10 >= v17 )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    183LL,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)(unsigned int)v12);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
