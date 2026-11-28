/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800789C0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180092550 (-CreateInstance@-$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800925D0 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VStoreFrontHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093440 (-CreateInstance@-$SimpleClassFactory@VStoreFrontHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ??$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800934C0 (--$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010CDF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010CDF0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010CE00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010CE00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite> *this,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  BOOL IsEqualGUID; // eax
  const _GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  int v11; // r11d
  _DWORD *v12; // r9
  void (*v14)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v14 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_12;
  }
  IsEqualGUID = InlineIsEqualGUID(v4, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
  v11 = -2147467262;
  if ( IsEqualGUID || InlineIsEqualGUID(v8, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *(_QWORD *)v9 = v10;
  }
  else if ( *v12 == 1834041537
         && v12[1] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
         && v12[2] == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
         && v12[3] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *(_QWORD *)v9 = v10 + 8;
  }
  else
  {
    v3 = v11;
  }
  v3 = v11 & (v3 >> 31);
  if ( v3 >= 0 )
  {
    v14 = *(void (**)(void))(**(_QWORD **)v9 + 8LL);
LABEL_12:
    v14();
  }
  return (unsigned int)v3;
}
