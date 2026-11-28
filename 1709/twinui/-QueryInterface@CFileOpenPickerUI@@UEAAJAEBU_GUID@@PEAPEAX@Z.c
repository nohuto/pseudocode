/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034F370
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109730 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180109730.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109740 (-QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109750 (-QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180348E60 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$MixIn@VCFileOpenPick.c)
 */

__int64 __fastcall CFileOpenPickerUI::QueryInterface(CFileOpenPickerUI *this, const _GUID *riid, void **ppvObject)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // rdx
  const _GUID *v8; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource> **v9; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource> *v10; // r9
  const _GUID *v11; // r10
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0;
  }
  if ( InlineIsEqualGUID(v8, v7) )
  {
    *v9 = v10;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource>::CanCastTo(
                v10 + 1,
                v11,
                v9,
                (bool *)v10);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
