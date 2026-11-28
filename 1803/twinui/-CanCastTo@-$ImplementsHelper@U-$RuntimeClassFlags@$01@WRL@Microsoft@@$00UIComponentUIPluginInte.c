/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004124C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E330 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002E330.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C820 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int CanCastTo; // ecx
  int IsEqualGUID; // eax
  void **v7; // r8
  const struct _GUID *v8; // r9
  __int64 v9; // r10

  if ( *(_DWORD *)a2 == -724964083
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_d4c9ed0d_84ed_470e_9687_b8f511207ee2.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -418034343
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e7154d59_82aa_44ce_ae21_21f7230a0436.Data4[4]
      || (v3 += 8LL, *(_DWORD *)a2 == -970459716)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c627f5bc_391f_403b_9af5_7f749012fddb.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_8992a773_6f52_420c_bbb8_299b7e3c8f90);
      CanCastTo = 0;
      if ( IsEqualGUID )
      {
        *v7 = (void *)v9;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v8, v7);
        if ( CanCastTo == -2147467262 )
          return (unsigned int)-2147467262;
      }
    }
    return CanCastTo;
  }
}
