/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001B9AC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B890 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18001B890.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C820 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>::CanCastTo(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 v5; // rcx
  __int64 result; // rax
  const GUID *v7; // r10
  int v8; // r11d
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r11d

  if ( *(_DWORD *)a2 == -62389853
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = (void *)a1;
LABEL_21:
    result = 0LL;
    goto LABEL_7;
  }
  v5 = a1 + 40;
  if ( *(_DWORD *)a2 == -428157847
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *a3 = (void *)v5;
    goto LABEL_21;
  }
  if ( *(_DWORD *)a2 == 1834041537
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *a3 = (void *)(v5 + 8);
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
    result = 2147500034LL;
LABEL_7:
  if ( (_DWORD)result == -2147467262 )
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 104), (const struct _GUID *)a2, a3);
    if ( (_DWORD)result == v8 )
    {
      if ( InlineIsEqualGUID(v7, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488) )
      {
        *v10 = v11;
      }
      else
      {
        if ( !InlineIsEqualGUID(v9, &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d) )
          return v14;
        *v12 = v13 + 8;
      }
      return 0LL;
    }
  }
  return result;
}
