/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801FB550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1801FC934 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1801FCE2C (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801FE364 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  struct _ITEMID_CHILD *v4; // rbx
  signed int CurrentItem; // edi
  signed int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  unsigned int v12; // ecx
  struct IItem *v14; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v15; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v9 = CPCSettingsEnum::_EnsureIndexBase(this, 1LL, *((unsigned int *)this + 22));
    CurrentItem = v9;
    if ( v9 == -2147024809 )
    {
      return 1;
    }
    else if ( !v9 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 22), &v14);
      if ( CurrentItem >= 0 )
      {
        v15 = 0LL;
        CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v14, &v15);
        if ( CurrentItem < 0 )
          goto LABEL_16;
        if ( a4 )
          *a4 = 1;
        v10 = *((_DWORD *)this + 22);
        v11 = -1;
        v12 = v10 + 1;
        if ( v10 + 1 >= v10 )
          v11 = v10 + 1;
        CurrentItem = v12 < v10 ? 0x80070216 : 0;
        *((_DWORD *)this + 22) = v11;
        if ( v12 < v10 )
LABEL_16:
          v4 = v15;
        else
          *a3 = v15;
        CoTaskMemFree(v4);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CurrentItem;
}
