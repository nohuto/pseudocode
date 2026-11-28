/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045ED0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801018A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801018A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  BOOL IsEqualGUID; // eax
  const _GUID *v11; // rcx
  __int64 v12; // r9
  int v13; // r11d
  BOOL v14; // eax
  __int64 v15; // r9
  void (*v16)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v16 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v4, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a) )
  {
    *(_QWORD *)v8 = v9;
LABEL_8:
    v16 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
LABEL_9:
    v16();
    return (unsigned int)v3;
  }
  IsEqualGUID = InlineIsEqualGUID(v7, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90);
  v13 = -2147467262;
  if ( IsEqualGUID )
  {
    *(_QWORD *)v8 = v12;
  }
  else
  {
    v14 = InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046);
    if ( v14 )
      *(_QWORD *)v8 = v15;
    v3 = !v14 ? v13 : 0;
  }
  v3 = v13 & (v3 >> 31);
  if ( v3 >= 0 )
    goto LABEL_8;
  return (unsigned int)v3;
}
