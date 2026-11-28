/*
 * XREFs of GetEnvironmentVariableA @ 0x18006A950
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
{
  ULONG v5; // esi
  int inited; // ebx
  DWORD v7; // eax
  unsigned int v8; // eax
  unsigned __int16 v9; // dx
  NTSTATUS v10; // eax
  DWORD v12; // edi
  USHORT Length; // ax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-40h] BYREF
  _STRING v15; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING Name; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&Name.Length = 0LL;
  Name.Buffer = 0LL;
  *(_QWORD *)&Value.Length = 0LL;
  v5 = 0;
  Value.Buffer = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpName);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Name, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      v7 = 32765;
      if ( nSize <= 0x7FFD )
        v7 = nSize;
      v8 = 2 * v7;
      v9 = v8;
      Value.MaximumLength = v8;
      if ( (unsigned __int16)v8 < v8 )
      {
LABEL_23:
        inited = -1073741789;
      }
      else
      {
        while ( 1 )
        {
          Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
          if ( !Value.Buffer )
          {
            inited = -1073741801;
            goto LABEL_9;
          }
          v10 = RtlQueryEnvironmentVariable_U(0LL, &Name, &Value);
          inited = v10;
          if ( v10 >= 0 )
            break;
          if ( v10 != -1073741789 )
            goto LABEL_9;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
          Value.Buffer = 0LL;
          Value.MaximumLength = Value.Length + 2;
          v9 = Value.Length + 2;
          if ( (unsigned __int16)(Value.Length + 2) < (unsigned int)Value.Length + 2 )
            goto LABEL_23;
        }
        v12 = 65533;
        if ( nSize <= 0xFFFD )
          v12 = nSize;
        v5 = RtlxUnicodeStringToAnsiSize(&Value);
        if ( v5 <= v12 )
        {
          v15.Buffer = lpBuffer;
          v15.MaximumLength = v12;
          inited = RtlUnicodeStringToAnsiString(&v15, &Value, 0);
          if ( inited >= 0 )
          {
            Length = v15.Length;
            if ( v15.Length <= v12 && v15.Length < nSize )
            {
              lpBuffer[v15.Length] = 0;
              Length = v15.Length;
            }
            v5 = Length;
          }
        }
      }
    }
  }
LABEL_9:
  RtlFreeUnicodeString(&Name);
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v5;
}
