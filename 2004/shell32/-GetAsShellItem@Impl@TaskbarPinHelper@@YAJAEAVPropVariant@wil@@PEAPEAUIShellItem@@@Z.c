/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18001CF98
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005338 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x18001D074 (PropVariantToIDList.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180281A10 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        struct _GUID *a2,
        struct IShellItem **a3)
{
  HRESULT v4; // ebx
  ITEMIDLIST *v5; // rcx
  ITEMIDLIST *v6; // rcx
  int ObjectW; // eax
  __int64 v9; // rdx
  ITEMIDLIST *v10; // rcx
  int v11; // [rsp+20h] [rbp-30h]
  const ITEMIDLIST *v12; // [rsp+28h] [rbp-28h] BYREF
  char v13; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *(_QWORD *)&a2->Data1 = 0LL;
  if ( *(_WORD *)this == 13 )
  {
    ObjectW = wil::PropVariant::GetObjectW(this, a2, (void **)a2);
    v4 = ObjectW;
    if ( ObjectW >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
      (const char *)(unsigned int)ObjectW,
      v11);
  }
  else
  {
    pidl = 0LL;
    v12 = 0LL;
    v13 = 1;
    v4 = PropVariantToIDList(this, &v12, a3);
    if ( v13 )
    {
      v5 = (ITEMIDLIST *)pidl;
      pidl = v12;
      if ( v5 )
        CoTaskMemFree(v5);
    }
    if ( v4 < 0 )
    {
      v9 = 43LL;
    }
    else
    {
      v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      if ( v4 >= 0 )
      {
        v6 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v6 )
          CoTaskMemFree(v6);
        return 0LL;
      }
      v9 = 44LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
      (const char *)(unsigned int)v4,
      (int)&pidl);
    v10 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  return (unsigned int)v4;
}
