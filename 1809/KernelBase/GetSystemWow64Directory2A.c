/*
 * XREFs of GetSystemWow64Directory2A @ 0x180101D10
 * Callers:
 *     GetSystemWow64DirectoryA @ 0x180101E80 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     GetSystemWow64Directory2W @ 0x18005D860 (GetSystemWow64Directory2W.c)
 */

UINT __cdecl GetSystemWow64Directory2A(LPSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  unsigned __int16 SystemWow64Directory2W; // ax
  unsigned __int16 v7; // di
  UINT Length; // ebx
  WCHAR *Heap; // r14
  USHORT v11; // ax
  USHORT v12; // ax
  NTSTATUS v13; // eax
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  SystemWow64Directory2W = GetSystemWow64Directory2W(0LL, 0, ImageFileMachineType);
  v7 = SystemWow64Directory2W;
  if ( !SystemWow64Directory2W )
    return 0;
  Length = SystemWow64Directory2W;
  if ( SystemWow64Directory2W <= uSize )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * SystemWow64Directory2W);
    if ( !Heap )
    {
      RtlSetLastWin32Error(0xEu);
      return 0;
    }
    SourceString.Buffer = Heap;
    *(&SourceString.MaximumLength + 2) = 0;
    *(_DWORD *)&SourceString.MaximumLength = (unsigned __int16)(2 * v7);
    v11 = GetSystemWow64Directory2W(Heap, v7, ImageFileMachineType);
    SourceString.Length = v11;
    if ( v11 <= (unsigned __int16)(SourceString.MaximumLength >> 1) && v11 )
    {
      SourceString.Length = 2 * v11;
      v12 = -1;
      if ( uSize <= 0xFFFF )
        v12 = uSize;
      DestinationString.Buffer = lpBuffer;
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.MaximumLength = v12;
      v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v13 >= 0 )
      {
        Length = DestinationString.Length;
        DestinationString.Buffer[DestinationString.Length] = 0;
      }
      else
      {
        RtlSetLastWin32Error(v13);
        Length = 0;
      }
    }
    else
    {
      Length = v11;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Heap);
  }
  return Length;
}
