/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803CE980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18001F5DC (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@@@Z @ 0x1803CE52C (--$InitialNavToDefaultLocation@PEBGW4NavigationTarget@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEA.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803CEB44 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18054764C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1805476CC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180547770 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  int FileExplorerDefaultNavigationTarget; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v10; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v12[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v8);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v8);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v9, v8[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    SafeRelease<IShellView>(v12);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v12);
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v10 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    v7 = (LPCWSTR)*((_QWORD *)this + 17);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum NavigationTarget>(
      &v7,
      &FileExplorerDefaultNavigationTarget);
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v9);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v8);
  return (unsigned int)NavTarget;
}
