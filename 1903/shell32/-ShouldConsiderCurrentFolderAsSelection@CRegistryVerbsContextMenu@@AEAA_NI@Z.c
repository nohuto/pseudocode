/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180065A0C
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18006379C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800916F4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802CC310 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180091E5C (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CB7C0 (-GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

bool __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
        CRegistryVerbsContextMenu *this,
        unsigned int a2)
{
  bool v3; // bl
  void *v4; // rcx
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = 0;
  if ( !*((_QWORD *)this + 12) && !*((_QWORD *)this + 11) )
  {
    if ( CRegistryVerbsContextMenu::_IsValuePresent(this, a2, L"CurrentFolderAsSelection") )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
      if ( (int)CRegistryVerbsContextMenu::GetAssocElement(
                  (CRegistryVerbsContextMenu *)((char *)this + 56),
                  &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
                  &v6) >= 0
        && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7) >= 0
        && (v7[0] & 2) != 0 )
      {
        v3 = 1;
      }
    }
  }
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}
