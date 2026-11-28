/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180092774
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180091DE0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803F8910 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x180092980 (SHSetTemporaryPropertyForItem.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800943CC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800944A0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  __int64 *v4; // r14
  __int64 v5; // rcx
  int i; // edi
  __int64 v7; // rbx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 426) )
  {
    v4 = (__int64 *)((char *)this + 496);
    v5 = *((_QWORD *)this + 62);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v10) >= 0 )
      {
        for ( i = v10 - 1; i >= 0; --i )
        {
          v7 = *v4;
          psi = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 (unsigned int)i,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &psi) >= 0 )
          {
            v12 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
            if ( (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 52) + 144LL))(
                   *((_QWORD *)this + 52),
                   psi,
                   5LL,
                   &v12) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
                   *((_QWORD *)this + 52),
                   psi,
                   2LL,
                   &v11) >= 0 )
            {
              propvar.vt = 11;
              if ( v11 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
        }
        v13 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v4, &v13);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v13 + 48LL))(v13, psi, 1LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
    }
  }
  return (unsigned int)v2;
}
