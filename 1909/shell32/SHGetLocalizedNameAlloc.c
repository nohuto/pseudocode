/*
 * XREFs of SHGetLocalizedNameAlloc @ 0x1802092B0
 * Callers:
 *     ?GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x18041F660 (-GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180208020 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetLocalizedNameAlloc(PCWSTR pszPath, _QWORD *a2, _DWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rdx
  int LocalizableItemFromPath; // eax
  __int64 v10; // rdx
  void *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = -1;
  v6 = SHCoInitialize();
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    v7 = LocalizableItemFromPath;
    if ( LocalizableItemFromPath >= 0 )
    {
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, _QWORD *, _DWORD *))(*(_QWORD *)v12 + 32LL))(
                                  v12,
                                  a2,
                                  a3);
      v7 = LocalizableItemFromPath;
      if ( LocalizableItemFromPath >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v10 = 2723LL;
    }
    else
    {
      v10 = 2722LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\shapi.cpp",
      (const char *)(unsigned int)LocalizableItemFromPath);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    CoUninitialize();
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA9B,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\shapi.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
