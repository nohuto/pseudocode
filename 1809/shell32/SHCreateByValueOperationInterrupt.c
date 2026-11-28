/*
 * XREFs of SHCreateByValueOperationInterrupt @ 0x1803BBB84
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x1802745F0 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1803B463C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803B4778 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 */

__int64 __fastcall SHCreateByValueOperationInterrupt(
        int (__fastcall ***a1)(_QWORD, GUID *, struct IConfirmationInterrupt **),
        __int64 a2,
        _QWORD *a3)
{
  int v6; // ebx
  struct IConfirmationInterrupt *v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  struct IConfirmationInterrupt *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v11; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = -2147467259;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  if ( (**a1)(a1, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v11) >= 0 )
  {
    v9 = 0LL;
    v8 = v11;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
           &v9,
           &v8);
    if ( v6 >= 0 )
      v6 = (**v9)(v9, a2, a3);
LABEL_8:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  if ( (**a1)(a1, &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f, &v10) >= 0 )
  {
    v9 = 0LL;
    v8 = v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
           &v9,
           &v8);
    if ( v6 >= 0 )
      v6 = (**v9)(v9, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v6;
}
