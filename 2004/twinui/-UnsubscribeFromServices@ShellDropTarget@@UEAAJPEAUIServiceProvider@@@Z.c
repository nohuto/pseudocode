/*
 * XREFs of ?UnsubscribeFromServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801D2100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::UnsubscribeFromServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16))(
           *((_QWORD *)this + 16),
           &GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9,
           &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return 0LL;
}
