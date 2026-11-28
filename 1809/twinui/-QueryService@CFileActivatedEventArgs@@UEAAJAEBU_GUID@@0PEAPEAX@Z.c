/*
 * XREFs of ?QueryService@CFileActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18012D470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileActivatedEventArgs::QueryService(
        CFileActivatedEventArgs *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rbx
  IUnknown *punk[3]; // [rsp+20h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = (char *)this + 8;
  punk[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v7 + 32LL))(
    v7,
    &GUID_00000000_0000_0000_c000_000000000046,
    punk);
  LODWORD(v7) = IUnknown_QueryService(punk[0], a2, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  return (unsigned int)v7;
}
