/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800699F4
 * Callers:
 *     UserAssocSet @ 0x180069B28 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180069868 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180069A88 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18025B98C (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x1804FC558 (CreatePerUserProtocolIdentifier.c)
 */

__int64 __fastcall SetUserAssoc(HKEY a1, unsigned __int16 *a2, unsigned __int16 *a3, unsigned int a4)
{
  int v6; // edi
  bool v7; // si
  __int64 result; // rax
  LPVOID v9; // rbx
  __int64 v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-28h] BYREF

  v13 = a2;
  v6 = (int)a1;
  v7 = a2 && *a2 == 46;
  if ( !(_DWORD)a1 )
  {
    ClearUserChoice(a1, a2, (bool)a3);
LABEL_8:
    if ( !v7 )
    {
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
        CreatePerUserProtocolIdentifier(a2);
      if ( v6 == 2 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               1u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               &ppv) >= 0 )
        {
          v9 = ppv;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, &v13);
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, *(_QWORD *)(v10 + 24));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    return 0LL;
  }
  if ( (_DWORD)a1 != 2 )
    goto LABEL_8;
  if ( !(unsigned __int8)AreAppDefaultsRestricted(a2, a4) )
  {
    result = _SetUserChoiceAndHash(a2, a3);
    if ( (int)result < 0 )
      return result;
    goto LABEL_8;
  }
  return 0LL;
}
