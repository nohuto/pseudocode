/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18001E278
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18001DDB8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x18001E350 (PropVariantToIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025A1E0 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        struct _GUID *a2,
        struct IShellItem **a3)
{
  int v4; // ebx
  ITEMIDLIST *v5; // rcx
  HRESULT v6; // eax
  ITEMIDLIST *v7; // rcx
  int ObjectW; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rcx
  int v13; // [rsp+20h] [rbp-30h]
  const ITEMIDLIST *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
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
      (unsigned int)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)ObjectW,
      v13);
  }
  else
  {
    pidl = 0LL;
    v14 = 0LL;
    v15 = 1;
    v4 = PropVariantToIDList(this, &v14, a3);
    if ( v15 )
    {
      v5 = (ITEMIDLIST *)pidl;
      pidl = v14;
      if ( v5 )
        CoTaskMemFree(v5);
    }
    if ( v4 < 0 )
    {
      v10 = (unsigned int)v4;
      v11 = 43LL;
    }
    else
    {
      v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v7 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        return 0LL;
      }
      v10 = (unsigned int)v6;
      v11 = 44LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\inc\\taskbarpinhelper.h",
      (const char *)v10,
      (int)&pidl);
    v12 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  return (unsigned int)v4;
}
