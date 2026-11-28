/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18026FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180271210 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x18027178C (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180272F3C (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  struct _ITEMID_CHILD *v7; // rbx
  signed int CurrentItem; // edi
  signed int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  int v12; // eax
  struct IItem *v14; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v15; // [rsp+28h] [rbp-40h] BYREF

  v7 = 0LL;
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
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
        v11 = v10 + 1;
        v12 = -1;
        if ( v10 + 1 >= v10 )
          v12 = v10 + 1;
        *((_DWORD *)this + 22) = v12;
        CurrentItem = v11 < v10 ? 0x80070216 : 0;
        if ( v11 < v10 )
LABEL_16:
          v7 = v15;
        else
          *a3 = v15;
        CoTaskMemFree(v7);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CurrentItem;
}
