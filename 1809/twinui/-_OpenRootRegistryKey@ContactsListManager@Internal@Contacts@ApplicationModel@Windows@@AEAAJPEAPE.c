/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180438578
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804380D8 (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x180438650 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY *a2)
{
  LSTATUS v3; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rcx
  signed int v5; // ebx
  HKEY v6; // rcx
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *dwDisposition; // [rsp+60h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+18h] BYREF

  dwDisposition = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &phkResult,
         (LPDWORD)&dwDisposition);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( (_DWORD)dwDisposition == 1 )
    {
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(v4, phkResult);
      if ( v5 >= 0 )
      {
LABEL_8:
        v6 = phkResult;
        phkResult = 0LL;
        *a2 = v6;
        goto LABEL_9;
      }
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    if ( v5 >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  return (unsigned int)v5;
}
