/*
 * XREFs of ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x1802EE820
 * Callers:
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802EE358 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ItemsUnavailableDialog::GetDialogParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // di
  char v8; // r15
  char v9; // r14
  int v10; // ebp
  int v11; // esi
  int v12; // ecx
  int v13; // eax
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 16);
  v5 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 9750;
  if ( (v4 & 0x20) != 0 )
  {
    v11 = 9754;
    v8 = 1;
    v10 = 9752;
    if ( (v4 & 2) != 0 )
    {
      v12 = 4 * (*(_DWORD *)(a1 + 16) & 1) + 9753;
    }
    else
    {
      if ( (v4 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2, a3, a4);
      v12 = 9758;
    }
  }
  else
  {
    if ( (v4 & 0x10) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2, a3, a4);
      v4 = *(_DWORD *)(a1 + 16);
    }
    if ( (v4 & 2) != 0 )
    {
      v13 = v4 & 1;
      v5 = 1;
      v12 = 2 * v13 + 9744;
      v11 = 2 * v13 + 9745;
    }
    else
    {
      if ( (v4 & 0x40) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2, a3, a4);
      v12 = 9748;
      v9 = 1;
      v11 = 9749;
      v10 = 9751;
    }
  }
  *(_DWORD *)(a2 + 8) = v11;
  result = a2;
  *(_DWORD *)(a2 + 12) = v10;
  *(_BYTE *)a2 = v5;
  *(_BYTE *)(a2 + 1) = v9;
  *(_BYTE *)(a2 + 2) = v8;
  *(_DWORD *)(a2 + 4) = v12;
  *(_DWORD *)(a2 + 16) = 9751;
  return result;
}
