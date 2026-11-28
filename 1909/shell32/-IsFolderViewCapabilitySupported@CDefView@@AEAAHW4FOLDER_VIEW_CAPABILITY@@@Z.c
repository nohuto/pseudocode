/*
 * XREFs of ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1801C8164
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801C20E0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x1801C2160 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801C4264 (-FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801D4594 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IsFolderViewCapabilitySupported(__int64 a1, unsigned int a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 840);
  if ( v2 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
    if ( (**v2)(v2, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v6) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
      return v4;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  return 1LL;
}
