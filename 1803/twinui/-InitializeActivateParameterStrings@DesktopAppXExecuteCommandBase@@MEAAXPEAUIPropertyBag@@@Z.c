/*
 * XREFs of ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800D5B60
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180010A90 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::InitializeActivateParameterStrings(
        DesktopAppXExecuteCommandBase *this,
        struct IPropertyBag *a2)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  bool v6; // bl
  LaunchExecuteCommandBase *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  (*(void (__fastcall **)(DesktopAppXExecuteCommandBase *))(*(_QWORD *)this + 24LL))(this);
  v6 = 0;
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v4,
          a2,
          L"AppUserModelID",
          130LL,
          (DesktopAppXExecuteCommandBase *)((char *)this + 184)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      219LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          a2,
          L"PackageRelativeExecutable",
          260LL,
          (DesktopAppXExecuteCommandBase *)((char *)this + 192)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      223LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
         v7,
         a2,
         L"Parameters",
         260LL,
         (DesktopAppXExecuteCommandBase *)((char *)this + 200)) )
  {
    v6 = *((_QWORD *)this + 25) != 0LL;
  }
  *((_BYTE *)this + 208) = v6;
}
