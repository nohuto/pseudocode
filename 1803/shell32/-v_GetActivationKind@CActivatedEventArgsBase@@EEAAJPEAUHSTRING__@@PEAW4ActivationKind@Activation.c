/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1804B64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801B9360 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // rbp
  char v6; // di
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  LPCWCH *v9; // rdi
  int v11; // [rsp+70h] [rbp+18h]
  HSTRING string; // [rsp+78h] [rbp+20h] BYREF

  if ( !a3 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v11 = SplitActionAndServiceId(a2, &string, 0LL);
  if ( v11 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= 0x2C )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_180538E50)[2 * v7], -1, 0) == 2 )
    {
      v6 = 1;
      *(_DWORD *)a3 = *((_DWORD *)&off_180538E50 + 4 * v7 + 2);
    }
    ++v7;
  }
  while ( !v6 );
  if ( !v6 )
  {
    v8 = 0;
    v9 = (LPCWCH *)off_180538E00;
    while ( CompareStringOrdinal(StringRawBuffer, -1, *v9, -1, 0) != 2 )
    {
      ++v8;
      ++v9;
      if ( v8 >= 0xA )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        break;
      }
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)v11;
}
