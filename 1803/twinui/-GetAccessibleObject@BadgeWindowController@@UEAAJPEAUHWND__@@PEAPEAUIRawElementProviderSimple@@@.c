/*
 * XREFs of ?GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18018D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180191594 (-BadgeWindowAcc_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall BadgeWindowController::GetAccessibleObject(
        BadgeWindowController *this,
        HWND a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IRawElementProviderSimple **); // rcx
  const struct _GUID *v7; // rdx
  int Instance; // eax
  unsigned int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 376);
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IRawElementProviderSimple **))*((_QWORD *)this + 47);
  if ( !v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    Instance = BadgeWindowAcc_CreateInstance(a2, v7, (void **)v3);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        496LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)Instance);
      return v9;
    }
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IRawElementProviderSimple **))*v3;
  }
  v11 = (**v4)(v4, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, a3);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      498LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
