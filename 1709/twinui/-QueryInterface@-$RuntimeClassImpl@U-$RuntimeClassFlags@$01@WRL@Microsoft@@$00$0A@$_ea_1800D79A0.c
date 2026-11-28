/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewControllerBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D79A0
 * Callers:
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D7674 (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D76C4 (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewControllerBase@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107A70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180107A70.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewControllerBase@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107A80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180107A80.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewControllerBase@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107A90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180107A90.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase> *this,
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
  const _GUID *v12; // rcx
  _DWORD *v13; // r9
  void (*v15)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v15 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_11;
  }
  IsEqualGUID = InlineIsEqualGUID(v4, &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9);
  v11 = -2147467262;
  if ( IsEqualGUID
    || InlineIsEqualGUID(v8, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7)
    || InlineIsEqualGUID(v12, &GUID_b6197d31_183c_4b40_942b_308a66f93fde) )
  {
    *(_QWORD *)v9 = v10;
  }
  else if ( *v13 == 149315515
         && v13[1] == *(_DWORD *)&GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data2
         && v13[2] == *(_DWORD *)GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data4
         && v13[3] == *(_DWORD *)&GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data4[4] )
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
    v15 = *(void (**)(void))(**(_QWORD **)v9 + 8LL);
LABEL_11:
    v15();
  }
  return (unsigned int)v3;
}
