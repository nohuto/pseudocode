/*
 * XREFs of ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033A2E0
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180339E40 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18033A3D0 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewFilterFactory::_CreateFileExtensionLeafCondition(
        CViewFilterFactory *this,
        CViewFilterFactory::CONDITION_OPTIONS co,
        const wchar_t *pszFileExtension,
        const _GUID *ppv,
        void **co_0)
{
  _tagpropertykey *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  const _GUID *v9; // [rsp+30h] [rbp-68h]
  Microsoft::WRL::ComPtr<ICondition> spcFileExt; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-50h]
  tagPROPVARIANT propvar; // [rsp+50h] [rbp-48h] BYREF
  _tagpropertykey key; // [rsp+68h] [rbp-30h] BYREF

  v11 = -2LL;
  *co_0 = 0LL;
  spcFileExt.ptr_ = 0LL;
  v5 = &PKEY_Link_TargetExtension;
  if ( co != CO_HANDLELINKS )
    v5 = &PKEY_FileExtension;
  key = *v5;
  v6 = -1LL;
  do
    ++v6;
  while ( pszFileExtension[v6] );
  if ( v6 && *pszFileExtension == 46 )
  {
    propvar.vt = 31;
    propvar.decVal.Lo64 = (unsigned __int64)pszFileExtension;
    v7 = CViewFilterFactory::_CreateLeafCondition(
           this,
           &key,
           COP_EQUAL,
           &propvar,
           0LL,
           L"!x-sys-default-locale",
           v9,
           co_0);
  }
  else
  {
    v7 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcFileExt);
  return v7;
}
