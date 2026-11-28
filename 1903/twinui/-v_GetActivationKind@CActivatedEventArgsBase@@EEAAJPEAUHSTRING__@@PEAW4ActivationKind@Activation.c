/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x180422830
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801D4A5C (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING hstrContractId,
        Windows::ApplicationModel::Activation::ActivationKind *pKind,
        unsigned int a4)
{
  const wchar_t *StringRawBuffer; // rbp
  HSTRING__ **v7; // r8
  char v8; // si
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  LPCWCH *v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rcx
  const char *v14; // r8
  unsigned int v15; // r9d
  int v17; // [rsp+70h] [rbp+18h]
  Microsoft::WRL::Wrappers::HString strBaseContractId; // [rsp+78h] [rbp+20h] BYREF

  if ( !pKind )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)hstrContractId, 0LL, a4);
  *pKind = ActivationKind_Launch;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrContractId, 0LL);
  WindowsDeleteString(0LL);
  strBaseContractId.hstr_ = 0LL;
  v17 = SplitActionAndServiceId(hstrContractId, &strBaseContractId.hstr_, v7);
  if ( v17 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(strBaseContractId.hstr_, 0LL);
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= 0x2C )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, rgContractToKindMap[v9].pszContractId, -1, 0) == 2 )
    {
      v8 = 1;
      *pKind = rgContractToKindMap[v9].kind;
    }
    ++v9;
  }
  while ( !v8 );
  if ( !v8 )
  {
    v10 = 0;
    v11 = (LPCWCH *)rgBackgroundExtensionContract;
    while ( CompareStringOrdinal(StringRawBuffer, -1, *v11, -1, 0) != 2 )
    {
      ++v10;
      ++v11;
      if ( v10 >= 0xB )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v13, v12, v14, v15);
        break;
      }
    }
  }
  WindowsDeleteString(strBaseContractId.hstr_);
  return (unsigned int)v17;
}
