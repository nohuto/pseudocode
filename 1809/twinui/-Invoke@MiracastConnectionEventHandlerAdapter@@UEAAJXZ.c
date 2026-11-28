/*
 * XREFs of ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ @ 0x180374310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MiracastConnectionEventHandlerAdapter::Invoke(MiracastConnectionEventHandlerAdapter *this)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal(
              (MiracastConnectionEventHandlerAdapter *)((char *)this + 48),
              &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4,
              &v3) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
