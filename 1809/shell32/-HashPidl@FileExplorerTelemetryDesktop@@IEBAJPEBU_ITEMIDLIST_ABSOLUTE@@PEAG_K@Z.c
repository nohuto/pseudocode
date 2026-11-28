/*
 * XREFs of ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1801C473C
 * Callers:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C28E8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800E16F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x1801B804C (FreeKnownFolderDefinitionFields.c)
 *     ?HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z @ 0x1801C46B4 (-HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::HashPidl(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        char *a3)
{
  int v6; // edi
  LPVOID v7; // rbx
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v13[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
    goto LABEL_8;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v7 = ppv;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, pszPath, 0LL, &v10) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v10 + 88LL))(v10, &pKFD);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)pKFD.pszName);
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    v6 = SHGetNameAndFlagsW(a2, 0x8000u, v13, 0x104u, 0LL);
    if ( v6 >= 0 )
      FileExplorerTelemetryBase::HashPath((char *)v13, *((_BYTE *)this + 24), a3);
  }
  return (unsigned int)v6;
}
