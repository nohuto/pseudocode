/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1801CF500
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // r13
  HSTRING v6; // rbx
  const wchar_t *v7; // rax
  size_t v8; // rax
  UINT32 v9; // esi
  HRESULT v10; // eax
  int v11; // edi
  char v12; // r14
  unsigned int v13; // esi
  unsigned __int32 v14; // edi
  unsigned int v15; // esi
  const wchar_t **v16; // r14
  __int64 v17; // rcx
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  HRESULT v20; // [rsp+38h] [rbp-61h]
  UINT32 length; // [rsp+3Ch] [rbp-5Dh] BYREF
  _QWORD v22[14]; // [rsp+40h] [rbp-59h] BYREF

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  v6 = 0LL;
  string = 0LL;
  v7 = (const wchar_t *)WindowsGetStringRawBuffer(a2, &length);
  v8 = wcscspn(v7, L"+");
  v9 = v8;
  if ( v8 >= length )
  {
    WindowsDeleteString(0LL);
    v10 = WindowsDuplicateString(a2, &string);
  }
  else
  {
    WindowsDeleteString(0LL);
    v10 = WindowsSubstringWithSpecifiedLength(a2, 0, v9, &string);
  }
  v20 = v10;
  v11 = v10;
  if ( v10 >= 0 )
  {
    v6 = string;
    string = 0LL;
  }
  WindowsDeleteString(0LL);
  WindowsDeleteString(string);
  if ( v11 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v12 = 0;
  v13 = 0;
  do
  {
    if ( v13 >= 0x2C )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)(&off_180294740)[2 * v13], -1, 0) == 2 )
    {
      v12 = 1;
      *(_DWORD *)a3 = *((_DWORD *)&off_180294740 + 4 * v13 + 2);
    }
    ++v13;
  }
  while ( !v12 );
  v14 = v20;
  if ( !v12 )
  {
    v15 = 0;
    v22[0] = L"Windows.BackgroundTasks";
    v16 = (const wchar_t **)v22;
    v22[1] = L"Windows.PreInstalledConfigTask";
    v22[2] = L"Windows.UpdateTask";
    v22[3] = L"Windows.AppService";
    v22[4] = L"Windows.AppointmentDataProvider";
    v22[5] = L"Windows.ContactDataProvider";
    v22[6] = L"Windows.EmailDataProvider";
    v22[7] = L"Windows.UserDataTaskDataProvider";
    v22[8] = L"Windows.PrintWorkflowBackgroundTask";
    v22[9] = L"Windows.BarcodeScannerProvider";
    v22[10] = L"Windows.PosPaymentConnector";
    v22[11] = L"Windows.PrintSupportExtension";
    v22[12] = L"Windows.PrintSupportWorkflow";
    while ( _wcsicmp((const wchar_t *)StringRawBuffer, *v16) )
    {
      ++v15;
      ++v16;
      if ( v15 >= 0xD )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v17);
        break;
      }
    }
  }
  WindowsDeleteString(v6);
  return v14;
}
