/*
 * XREFs of ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x180260DC4
 * Callers:
 *     ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18025D110 (-GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18025D140 (-GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18025D1A0 (-GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180261310 (-_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001C83C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801E9F00 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     _anonymous_namespace_::IsItemPlayable @ 0x18025F12C (_anonymous_namespace_--IsItemPlayable.c)
 *     ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18026306C (-_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _CanPlay(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, _DWORD *a4, int a5)
{
  unsigned int v8; // eax
  int EstimatedCount; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rcx
  unsigned int v13; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  void *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
    v8 = v13;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( EstimatedCount >= 0 )
  {
    if ( v8 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      EstimatedCount = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15);
      if ( EstimatedCount >= 0 )
      {
        pszStr1 = 0LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v15 + 136LL))(
               v15,
               &PKEY_ItemType,
               &pszStr1) >= 0
          && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
          || (EstimatedCount = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v15 + 128LL))(
                                 v15,
                                 &PKEY_PerceivedType,
                                 &v16),
              EstimatedCount >= 0)
          && anonymous_namespace_::IsItemPlayable(v10, v16, a5) )
        {
          *a4 = 0;
        }
        v11 = (WCHAR *)pszStr1;
        pszStr1 = 0LL;
        CoTaskMemFree(v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    }
    else if ( (unsigned int)_HasItemInViewFromSite(a1, a2) )
    {
      *a4 = 0;
    }
  }
  return (unsigned int)EstimatedCount;
}
