/*
 * XREFs of BuildSubSysCommandLine @ 0x1800051BC
 * Callers:
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

__int64 __fastcall BuildSubSysCommandLine(
        int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        _UNICODE_STRING *UnicodeString)
{
  NTSTATUS inited; // eax
  USHORT v8; // ax
  NTSTATUS appended; // ebx
  __int64 result; // rax
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING v15; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING Source; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v17; // [rsp+60h] [rbp-10h] BYREF

  *(_DWORD *)&v15.Length = 655368;
  v15.Buffer = L" /C ";
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0
    || (inited = RtlInitUnicodeStringEx(&v17, 0LL), inited < 0)
    || (inited = RtlInitUnicodeStringEx(&Source, a4), inited < 0) )
  {
    v11 = (unsigned int)inited;
  }
  else
  {
    Destination.Length = 0;
    if ( a1 )
    {
      if ( a1 == 2 )
        v8 = v15.Length + DestinationString.Length + Source.Length + v17.Length + 4;
      else
        v8 = DestinationString.Length + Source.Length + 4;
    }
    else
    {
      v8 = DestinationString.Length + Source.Length + 8;
    }
    Destination.MaximumLength = v8;
    Destination.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    if ( Destination.Buffer )
    {
      appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
      if ( appended < 0 )
        goto LABEL_25;
      appended = RtlAppendUnicodeToString(&Destination, L" ");
      if ( appended < 0 )
        goto LABEL_25;
      if ( a1 )
      {
        if ( a1 != 2 )
        {
LABEL_12:
          appended = RtlAppendUnicodeStringToString(&Destination, &Source);
          if ( appended >= 0 )
          {
            if ( a1 || (appended = RtlAppendUnicodeToString(&Destination, L"\""), appended >= 0) )
            {
              RtlFreeUnicodeString(UnicodeString);
              result = 1LL;
              *UnicodeString = Destination;
              return result;
            }
          }
          goto LABEL_25;
        }
        appended = RtlAppendUnicodeStringToString(&Destination, &v17);
        if ( appended < 0 )
        {
LABEL_25:
          RtlFreeUnicodeString(&Destination);
          v11 = (unsigned int)appended;
          goto LABEL_26;
        }
        v12 = RtlAppendUnicodeStringToString(&Destination, &v15);
      }
      else
      {
        v12 = RtlAppendUnicodeToString(&Destination, L"\"");
      }
      appended = v12;
      if ( v12 >= 0 )
        goto LABEL_12;
      goto LABEL_25;
    }
    v11 = 3221225495LL;
  }
LABEL_26:
  BaseSetLastNTError(v11);
  return 0LL;
}
