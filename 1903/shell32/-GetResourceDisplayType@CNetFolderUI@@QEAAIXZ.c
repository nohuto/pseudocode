/*
 * XREFs of ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x180435378
 * Callers:
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x1804344F0 (--0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180434840 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804819B0 (-_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AEAAJK_KPEAPEAUIStream@@@Z @ 0x180481A28 (-_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AEAAJK_KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804342D0 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall CNetFolderUI::GetResourceDisplayType(CNetFolderUI *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>((_QWORD *)this + 4, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v3);
  v1 = v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v1;
}
