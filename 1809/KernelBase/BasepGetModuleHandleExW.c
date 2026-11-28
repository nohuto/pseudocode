/*
 * XREFs of BasepGetModuleHandleExW @ 0x180073B98
 * Callers:
 *     GetModuleHandleExA @ 0x180073B00 (GetModuleHandleExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetModuleHandleExW(char a1, void *a2, _QWORD *a3)
{
  PVOID v5; // rax
  int DllHandle; // ecx
  unsigned int v7; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) != 0 )
  {
    v5 = RtlPcToFileHeader(a2, &BaseOfImage);
    BaseOfImage = v5;
    if ( !v5 )
    {
      DllHandle = -1073741515;
      goto LABEL_6;
    }
    DllHandle = 0;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
    DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
    v5 = BaseOfImage;
    if ( DllHandle < 0 )
      goto LABEL_6;
  }
  if ( (a1 & 2) == 0 )
  {
    DllHandle = LdrAddRefDll(a1 & 1, v5);
    v5 = BaseOfImage;
  }
LABEL_6:
  v7 = (unsigned int)DllHandle >> 31;
  if ( DllHandle < 0 )
  {
    BaseSetLastNTError(DllHandle);
    v5 = 0LL;
  }
  if ( a3 )
    *a3 = v5;
  return v7 ^ 1;
}
