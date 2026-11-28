/*
 * XREFs of GetImageTuple @ 0x14004927C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140048E68 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     memmove_0 @ 0x14004E96A (memmove_0.c)
 */

__int64 __fastcall GetImageTuple(__int64 a1, CHAR *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  int v6; // ecx
  int v7; // edx
  DWORD ModuleFileNameA; // eax
  DWORD v9; // ecx
  DWORD v10; // edx

  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    v6 = *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 16];
    v7 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  *a4 = v7;
  *a5 = v6;
  ModuleFileNameA = GetModuleFileNameA((HMODULE)&_ImageBase, a2, 0x104u);
  if ( !ModuleFileNameA )
    return 0LL;
  v9 = ModuleFileNameA - 1;
  v10 = ModuleFileNameA - 1;
  if ( ModuleFileNameA != 1 )
  {
    while ( a2[v10] != 92 )
    {
      if ( !--v10 )
        goto LABEL_10;
    }
    v9 = v10;
  }
LABEL_10:
  if ( v9 != 259 )
    memmove_0(a2, &a2[v9 + 1], 259 - v9);
  return 1LL;
}
