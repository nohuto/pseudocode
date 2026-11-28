/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIPerMonitorShellPositionerManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073170
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPerMonitorShellPositionerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF430 (-CreateInstance@-$SimpleClassFactory@VPerMonitorShellPositionerManager@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ??$MakeAndInitialize@VPerMonitorShellPositionerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF4B0 (--$MakeAndInitialize@VPerMonitorShellPositionerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIPerMonitorShellPositionerManager@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010C3B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010C3B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIPerMonitorShellPositionerManager@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010C3C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010C3C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIPerMonitorShellPositionerManager@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010C3D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010C3D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IPerMonitorShellPositionerManager>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IPerMonitorShellPositionerManager> *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  __int64 v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  int v10; // edx
  int v11; // eax
  void (*v12)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v12 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_14;
  }
  if ( InlineIsEqualGUID(v4, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *(_QWORD *)v7 = v9;
LABEL_13:
    v12 = *(void (**)(void))(**(_QWORD **)v7 + 8LL);
LABEL_14:
    v12();
    return v3;
  }
  v10 = -2147467262;
  if ( *v8 == -428157847
    && v8[1] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && v8[2] == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && v8[3] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *(_QWORD *)v7 = v9 + 24;
    v11 = 0;
  }
  else if ( *v8 == 1834041537
         && v8[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
         && v8[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
         && v8[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *(_QWORD *)v7 = v9 + 32;
    v11 = 0;
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 >= 0 )
    goto LABEL_13;
  if ( *v8 == -573495254
    && v8[1] == *(_DWORD *)&GUID_ddd1282a_db1a_46e0_8622_309920263baf.Data2
    && v8[2] == *(_DWORD *)GUID_ddd1282a_db1a_46e0_8622_309920263baf.Data4
    && v8[3] == *(_DWORD *)&GUID_ddd1282a_db1a_46e0_8622_309920263baf.Data4[4] )
  {
    v10 = 0;
    *(_QWORD *)v7 = v9 + 88;
  }
  v3 = v10;
  if ( v10 >= 0 )
    goto LABEL_13;
  return v3;
}
