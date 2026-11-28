/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180368600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180368700 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804CBD9C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804CBE10 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CBE9C (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, CNavigationSite **); // rbx
  struct IShellItem *v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR *v8; // [rsp+40h] [rbp-C0h]
  CHAR pszDst[72]; // [rsp+98h] [rbp-68h] BYREF
  CNavigationSite *v10[6]; // [rsp+E0h] [rbp-20h] BYREF

  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v6);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v7, v6[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, CNavigationSite **))*((_QWORD *)this + 5);
    SafeRelease<IUnknown>(v10);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v10);
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v8 = pszDst;
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v7);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v7);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  return (unsigned int)NavTarget;
}
