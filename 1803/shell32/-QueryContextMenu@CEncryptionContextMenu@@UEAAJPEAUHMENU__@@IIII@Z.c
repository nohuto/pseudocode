/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802AA090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801C0920 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT a5,
        unsigned int a6)
{
  unsigned int ContextMenu; // edi
  __int64 v11; // rbx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  ContextMenu = 0;
  if ( (a6 & 1) == 0 && *((_BYTE *)this + 89) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(this[3], &IID_IShellLinkW, &GUID_000214f9_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      ContextMenu = CContextMenuExtensionImpl::QueryContextMenu((CContextMenuExtensionImpl *)this, a2, a3, a4, a5, a6);
      if ( *((_DWORD *)this + 14) == 1 )
      {
        if ( *((_BYTE *)this + 89) )
        {
          v15 = 0LL;
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                      this[12],
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v15) >= 0 )
          {
            v11 = v15;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v14) >= 0 )
            {
              v13 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14 + 48LL))(v14, 0x2000LL, &v13) >= 0 )
                DeleteMenu(a2, a4 + ((v13 & 0x2000) == 0), 0);
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  return ContextMenu;
}
