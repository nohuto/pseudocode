/*
 * XREFs of BasepGetModuleHandleExW @ 0x180074F6C
 * Callers:
 *     GetModuleHandleExA @ 0x180074ED0 (GetModuleHandleExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

_BOOL8 __fastcall BasepGetModuleHandleExW(char a1, void *a2, _QWORD *a3)
{
  PVOID v5; // rax
  int DllHandle; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) != 0 )
  {
    v5 = RtlPcToFileHeader(a2, &BaseOfImage);
    BaseOfImage = v5;
    if ( v5 )
    {
      DllHandle = 0;
      goto LABEL_4;
    }
    DllHandle = -1073741515;
LABEL_11:
    BaseSetLastNTError(DllHandle);
    v5 = 0LL;
    goto LABEL_7;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
  DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
  if ( DllHandle < 0 )
    goto LABEL_11;
  v5 = BaseOfImage;
LABEL_4:
  if ( (a1 & 2) == 0 )
  {
    DllHandle = LdrAddRefDll(a1 & 1, v5);
    v5 = BaseOfImage;
  }
  if ( DllHandle < 0 )
    goto LABEL_11;
LABEL_7:
  if ( a3 )
    *a3 = v5;
  return DllHandle >= 0;
}
