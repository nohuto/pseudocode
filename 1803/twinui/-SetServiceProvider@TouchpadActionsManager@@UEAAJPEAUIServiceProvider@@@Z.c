/*
 * XREFs of ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180376F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall TouchpadActionsManager::SetServiceProvider(
        TouchpadActionsManager *this,
        struct IServiceProvider *a2)
{
  __int64 *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 2, (__int64)a2);
  v4 = (__int64 *)((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  if ( !a2 )
    return 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_TouchpadSettingsManager,
         &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    135LL,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
