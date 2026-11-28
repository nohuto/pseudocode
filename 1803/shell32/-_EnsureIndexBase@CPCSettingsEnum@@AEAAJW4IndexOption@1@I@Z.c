/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1801FC934
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801FA8A0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1801FA970 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801FB550 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x1801FA240 (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1801FC6D0 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1801FCF38 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // esi
  bool v8; // al
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rbx
  unsigned int *v13; // r15
  bool v14; // al
  bool v16; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v17; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-28h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
                        *(_QWORD *)(a1 + 80),
                        &v18);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)ItemFilterState;
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116);
      }
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 116);
        v10 = v9;
        do
        {
          v11 = v10;
          if ( v9 >= *(_DWORD *)(a1 + 112) || a2 && a3 < v7 )
            break;
          v17 = 0LL;
          v12 = *(_QWORD *)(a1 + 80);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          v13 = (unsigned int *)(a1 + 116);
          ItemFilterState = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v12 + 56LL))(
                              v12,
                              v18,
                              *(unsigned int *)(a1 + 116),
                              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                              &v17);
          if ( ItemFilterState >= 0 )
          {
            ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v17, &v16);
            if ( ItemFilterState >= 0 && !v16 )
            {
              if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add((char **)(a1 + 96), (_DWORD *)(a1 + 116)) )
              {
                ItemFilterState = 0;
                ++v7;
              }
              else
              {
                ItemFilterState = -2147024882;
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          v9 = *v13 + 1;
          *v13 = v9;
          v10 = v9;
          v11 = v9;
        }
        while ( ItemFilterState >= 0 );
        if ( ItemFilterState >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v7 )
              return 0;
            v14 = 0;
          }
          else
          {
            v14 = *(_DWORD *)(a1 + 112) == v11;
          }
          if ( !v14 )
            return (unsigned int)-2147024809;
          return 0;
        }
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
