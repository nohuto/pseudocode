/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDelayedActivationBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800271E0
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x180026F14 (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDelayedActivationBase@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF650 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FF650.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDelayedActivationBase@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF660 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800FF660.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase> *this,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  int IsEqualGUID; // eax
  const _GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  int v11; // r11d
  const _GUID *v12; // rcx
  _DWORD *v13; // r9
  __int64 v14; // r10
  void (*v16)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v16 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_10;
  }
  IsEqualGUID = InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90);
  v11 = -2147467262;
  if ( IsEqualGUID
    || InlineIsEqualGUID(v8, &GUID_00000003_0000_0000_c000_000000000046)
    || (v10 += 40LL, *v13 == 1753912115)
    && v13[1] == *(_DWORD *)&GUID_688a9333_462e_4715_9651_62bb62432419.Data2
    && v13[2] == *(_DWORD *)GUID_688a9333_462e_4715_9651_62bb62432419.Data4
    && v13[3] == *(_DWORD *)&GUID_688a9333_462e_4715_9651_62bb62432419.Data4[4] )
  {
    *(_QWORD *)v9 = v10;
  }
  else if ( InlineIsEqualGUID(v12, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2) )
  {
    *(_QWORD *)v9 = v14 + 8;
  }
  else
  {
    v3 = v11;
  }
  v3 = v11 & (v3 >> 31);
  if ( v3 >= 0 )
  {
    v16 = *(void (**)(void))(**(_QWORD **)v9 + 8LL);
LABEL_10:
    v16();
  }
  return (unsigned int)v3;
}
