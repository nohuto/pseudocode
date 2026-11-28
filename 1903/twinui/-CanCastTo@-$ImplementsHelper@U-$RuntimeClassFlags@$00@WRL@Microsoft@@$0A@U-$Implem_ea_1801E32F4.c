/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E32F4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4AA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1801E4AA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  const _GUID *v8; // r10
  unsigned int v9; // r11d
  __int64 result; // rax
  _QWORD *v11; // r8
  __int64 v12; // r9
  const _GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r11d

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v9 = -2147467262;
  if ( IsEqualGUID )
  {
    *v6 = v7;
    result = 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      *v11 = v12 + 8;
      result = 0LL;
    }
    else
    {
      result = v9;
    }
    if ( (_DWORD)result == v9 )
      result = v9;
  }
  if ( (_DWORD)result == v9 )
  {
    if ( InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v14 = v15;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v13, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
    {
      *v16 = v17 + 8;
      return 0LL;
    }
    return v18;
  }
  return result;
}
