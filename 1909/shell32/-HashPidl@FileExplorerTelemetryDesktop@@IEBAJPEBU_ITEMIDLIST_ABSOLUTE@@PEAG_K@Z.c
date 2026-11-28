/*
 * XREFs of ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1801C713C
 * Callers:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C4FB8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180094FF8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800DD1F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x1801B9E0C (FreeKnownFolderDefinitionFields.c)
 *     ?HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z @ 0x1801C70B4 (-HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::HashPidl(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        char *a3)
{
  int v6; // edi
  LPVOID v7; // rbx
  LPVOID v8; // rcx
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v14[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
    goto LABEL_10;
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v7 = ppv;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, pszPath, 0LL, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v11 + 88LL))(v11, &pKFD);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)pKFD.pszName);
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v6 < 0 )
  {
LABEL_10:
    v6 = SHGetNameAndFlagsW(a2, 0x8000u, v14, 0x104u, 0LL);
    if ( v6 >= 0 )
      FileExplorerTelemetryBase::HashPath((char *)v14, *((_BYTE *)this + 24), a3);
  }
  return (unsigned int)v6;
}
