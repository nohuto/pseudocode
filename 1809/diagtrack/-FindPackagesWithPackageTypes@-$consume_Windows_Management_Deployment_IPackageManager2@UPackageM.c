/*
 * XREFs of ?FindPackagesWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA?AU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@3@AEBW4PackageTypes@Deployment@Management@73@@Z @ 0x1802579E8
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::FindPackagesWithPackageTypes(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        unsigned int *a3)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // r9
  __int64 v6; // rcx
  signed int v7; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp+10h]

  v10 = a2;
  *a2 = 0LL;
  v5 = *a1;
  v6 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    (**v5)(v5, &winrt::impl::guid_storage<winrt::Windows::Management::Deployment::IPackageManager2>::value, &v9);
    v6 = v9;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 72LL))(v6, *a3, a2);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  if ( v9 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
  return a2;
}
