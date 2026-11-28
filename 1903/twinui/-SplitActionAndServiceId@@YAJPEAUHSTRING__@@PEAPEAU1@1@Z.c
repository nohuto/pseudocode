/*
 * XREFs of ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801D4A5C
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801D38D0 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UE.c)
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x180422830 (-v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SplitActionAndServiceId(HSTRING hstrContractId, HSTRING__ **phstrBaseActionId, HSTRING__ **a3)
{
  unsigned int v5; // edi
  const wchar_t *StringRawBuffer; // rax
  size_t v7; // r14
  HRESULT v8; // eax
  HSTRING__ *hstr; // rax
  Microsoft::WRL::Wrappers::HString strBaseActionId; // [rsp+58h] [rbp+38h] BYREF
  HSTRING__ **cchContractId; // [rsp+60h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+68h] [rbp+48h]

  cchContractId = a3;
  if ( phstrBaseActionId )
    *phstrBaseActionId = 0LL;
  v5 = 0;
  strBaseActionId.hstr_ = 0LL;
  strServiceId.hstr_ = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrContractId, (UINT32 *)&cchContractId);
  v7 = wcscspn(StringRawBuffer, c_szActionServiceDelimiter);
  if ( phstrBaseActionId )
  {
    if ( v7 >= (unsigned int)cchContractId )
    {
      WindowsDeleteString(strBaseActionId.hstr_);
      strBaseActionId.hstr_ = 0LL;
      v8 = WindowsDuplicateString(hstrContractId, &strBaseActionId.hstr_);
    }
    else
    {
      WindowsDeleteString(strBaseActionId.hstr_);
      strBaseActionId.hstr_ = 0LL;
      v8 = WindowsSubstringWithSpecifiedLength(hstrContractId, 0, v7, &strBaseActionId.hstr_);
    }
    v5 = v8;
    if ( v8 >= 0 )
    {
      hstr = strBaseActionId.hstr_;
      strBaseActionId.hstr_ = 0LL;
      *phstrBaseActionId = hstr;
    }
  }
  WindowsDeleteString(strServiceId.hstr_);
  strServiceId.hstr_ = 0LL;
  WindowsDeleteString(strBaseActionId.hstr_);
  return v5;
}
