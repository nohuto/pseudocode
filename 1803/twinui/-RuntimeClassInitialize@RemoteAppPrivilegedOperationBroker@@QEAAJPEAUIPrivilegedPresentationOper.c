/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802DECEC
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802DE484 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        struct IPrivilegedPresentationOperations *a2,
        struct IPrivilegedArrangementOperations *a3)
{
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v6 = 10LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v6 = 11LL;
    goto LABEL_3;
  }
  if ( *((struct IPrivilegedPresentationOperations **)this + 2) != a2 )
  {
    (*(void (__fastcall **)(struct IPrivilegedPresentationOperations *))(*(_QWORD *)a2 + 8LL))(a2);
    v9 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  if ( *((struct IPrivilegedArrangementOperations **)this + 3) != a3 )
  {
    (*(void (__fastcall **)(struct IPrivilegedArrangementOperations *))(*(_QWORD *)a3 + 8LL))(a3);
    v9 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return 0LL;
}
