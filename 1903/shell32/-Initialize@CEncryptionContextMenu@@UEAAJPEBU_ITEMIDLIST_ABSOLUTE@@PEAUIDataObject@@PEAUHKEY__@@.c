/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18001C250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x18001C310 (EdpGetEdpEnforcementLevel2.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x18030D1B0 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18030D358 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int v6; // esi
  bool v7; // bl
  bool BoolValueFromHKCUHKLM; // r15
  NTSTATUS EdpEnforcementLevel2; // eax
  __int64 v11; // rbx
  int KeyInfo; // eax
  __int64 v13; // r8
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF

  v6 = 1;
  v7 = SHRestricted(REST_NOENCRYPTION) == 0;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v16 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v16);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( *((_BYTE *)this + 80) || !v7 || !BoolValueFromHKCUHKLM || v16 )
  {
    *((_BYTE *)this + 80) = 1;
  }
  else
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v17);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 56LL))(v17, (char *)this + 48) >= 0 )
    {
      v18 = 0LL;
      v11 = v17;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v18) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, 0x2000LL, &v16) >= 0
          && (v16 & 0x2000) != 0
          && (v15 = v18,
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15),
              (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v15) >= 0) )
        {
          v15 = 0LL;
          KeyInfo = EfsClientGetKeyInfo((char *)this + 96, 2LL, &v15);
          v6 = KeyInfo;
          if ( KeyInfo > 0 )
            v6 = (unsigned __int16)KeyInfo | 0x80070000;
          if ( v6 >= 0 )
          {
            v13 = v15;
            if ( (unsigned int)(**(_DWORD **)(v15 + 8) - 5) > 1 )
            {
              *((_BYTE *)this + 81) = 1;
              IUnknown_Set((IUnknown **)this + 11, a3);
              v13 = v15;
              v6 = 0;
            }
            EfsClientFreeKeyInfo(v13);
          }
        }
        else
        {
          IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(
                                             (char *)this - 8,
                                             &v17);
          *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
          if ( IsFirstFileOnEncryptableVolume )
          {
            IUnknown_Set((IUnknown **)this + 11, a3);
            v6 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v18);
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v17);
  }
  return (unsigned int)v6;
}
