/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803B5314
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1803B2464 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1803B48B0 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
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
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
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
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
