/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800CB7F0
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800C30F0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18041C310 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x18008B1AC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800CBA10 (SHSetTemporaryPropertyForItem.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FD384 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  char *v4; // r15
  __int64 v5; // rcx
  int i; // esi
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, GUID *, IShellItem **); // rbx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, IShellItem *, __int64, __int64 *); // rbx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 426) )
  {
    v4 = (char *)this + 496;
    v5 = *((_QWORD *)this + 62);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v13) >= 0 )
      {
        for ( i = v13 - 1; i >= 0; --i )
        {
          psi = 0LL;
          v7 = *(_QWORD *)v4;
          v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(**(_QWORD **)v4 + 32LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
          if ( v8(v7, (unsigned int)i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0 )
          {
            v15 = 0LL;
            v9 = *((_QWORD *)this + 52);
            v10 = *(int (__fastcall **)(__int64, IShellItem *, __int64, __int64 *))(*(_QWORD *)v9 + 144LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
            if ( v10(v9, psi, 5LL, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
                   *((_QWORD *)this + 52),
                   psi,
                   2LL,
                   &v14) >= 0 )
            {
              propvar.vt = 11;
              if ( v14 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
        }
        v16 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v4, &v16);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v16 + 48LL))(v16, psi, 1LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      }
    }
  }
  return (unsigned int)v2;
}
