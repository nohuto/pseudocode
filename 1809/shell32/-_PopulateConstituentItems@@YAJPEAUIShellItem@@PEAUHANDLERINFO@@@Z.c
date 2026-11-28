/*
 * XREFs of ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18038E674
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18038D7B0 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038E290 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1801071C0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _PopulateConstituentItems(struct IShellItem *a1, struct HANDLERINFO *a2)
{
  int appended; // edi
  __int64 v4; // rbx
  HDPA *v5; // r14
  unsigned int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  appended = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4))(
         *((_QWORD *)a2 + 4),
         &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
         &v13) >= 0 )
  {
    v11 = 0LL;
    v4 = v13;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 48LL))(
           v4,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v11) >= 0 )
    {
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v10);
      if ( appended >= 0 )
      {
        v5 = (HDPA *)((char *)a2 + 48);
        if ( CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v5) )
        {
          if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v5, v10) )
          {
            appended = 0;
            v6 = 0;
            do
            {
              if ( v6 >= v10 )
                break;
              v12 = 0LL;
              v7 = v11;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
              appended = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v6, &v12);
              if ( appended >= 0 )
              {
                v14 = 0LL;
                v15 = 0LL;
                v16 = 0LL;
                v8 = v12;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
                v15 = -1LL;
                v16 = -1LL;
                if ( (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, &v14) >= 0 )
                {
                  appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                               v5,
                               v14);
                  if ( appended >= 0 )
                  {
                    v14 = 0LL;
                    v16 = 0LL;
                    v15 = 0LL;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
              ++v6;
            }
            while ( appended >= 0 );
          }
          else
          {
            appended = -2147024882;
          }
        }
        else
        {
          appended = -2147418113;
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)appended;
}
