/*
 * XREFs of GetImageTuple @ 0x1803FDE68
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803FDF30 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

DWORD __fastcall GetImageTuple(
        _IMAGE_DOS_HEADER *ImageName,
        char *Timestamp,
        unsigned int SizeOfImage,
        unsigned int *ImageBase,
        unsigned int *ImageName_0)
{
  unsigned int v6; // ecx
  unsigned int v7; // edx
  DWORD result; // eax
  DWORD v9; // ecx
  DWORD v10; // edx

  if ( *(_WORD *)((char *)&unk_180000018 + dword_18000003C) == 267
    || *(_WORD *)((char *)&unk_180000018 + dword_18000003C) == 523 )
  {
    v6 = *(_DWORD *)((char *)&unk_180000050 + dword_18000003C);
    v7 = *(_DWORD *)&CLSID_OpenControlPanel.Data4[dword_18000003C];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  *ImageBase = v7;
  *ImageName_0 = v6;
  result = GetModuleFileNameA((HMODULE)&CLSID_OpenControlPanel, Timestamp, 0x104u);
  if ( result )
  {
    v9 = result - 1;
    v10 = result - 1;
    if ( result != 1 )
    {
      while ( Timestamp[v10] != 92 )
      {
        if ( !--v10 )
          goto LABEL_11;
      }
      v9 = v10;
    }
LABEL_11:
    if ( v9 != 259 )
      memmove_0(Timestamp, &Timestamp[v9 + 1], 259 - v9);
    return 1;
  }
  return result;
}
