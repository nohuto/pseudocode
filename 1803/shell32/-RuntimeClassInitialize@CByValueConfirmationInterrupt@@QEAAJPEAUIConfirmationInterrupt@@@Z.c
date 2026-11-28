/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18035078C
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18034DA28 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x18034FDC8 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::RuntimeClassInitialize(
        LPITEMIDLIST *this,
        struct IConfirmationInterrupt *a2)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v4 = CByValueOperationInterrupt::Initialize((CByValueOperationInterrupt *)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, IUnknown **))(*(_QWORD *)a2 + 48LL))(a2, &punk) >= 0 )
      v4 = SHGetIDListFromObject(punk, this + 15);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
             a2,
             (char *)this + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 132);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
