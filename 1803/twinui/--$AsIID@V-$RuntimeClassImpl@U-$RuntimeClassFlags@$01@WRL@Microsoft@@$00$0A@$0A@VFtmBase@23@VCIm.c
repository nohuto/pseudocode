/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180016E38
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016E30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@2.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  __int64 v4; // r10
  const GUID *v5; // rcx
  const GUID *v6; // r9
  __int64 v7; // r10
  const GUID *v8; // rcx
  __int64 v9; // r11
  __int64 v10; // r11
  int v11; // ebx
  __int64 v12; // r10

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 == -1796592748
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
    {
      *a3 = a1;
      v11 = 0;
      goto LABEL_19;
    }
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000003_0000_0000_c000_000000000046) )
    {
      *a3 = v4;
      goto LABEL_21;
    }
    if ( InlineIsEqualGUID(v3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *a3 = v7;
    }
    else
    {
      if ( !InlineIsEqualGUID(v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        if ( InlineIsEqualGUID(v8, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          v11 = 0;
          *a3 = v10 + 8;
        }
        else
        {
          v11 = -2147467262;
        }
        if ( v11 == -2147467262 )
          v11 = -2147467262;
        goto LABEL_10;
      }
      *a3 = v9;
    }
    v11 = 0;
LABEL_10:
    if ( v11 != -2147467262 )
      goto LABEL_13;
    if ( !InlineIsEqualGUID(v6, &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400) )
    {
      v11 = -2147467262;
      goto LABEL_13;
    }
    *a3 = v12 + 104;
LABEL_21:
    v11 = 0;
LABEL_13:
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
