/*
 * XREFs of GetEnvironmentVariableA @ 0x18005E0A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
{
  unsigned __int64 v5; // rdi
  int inited; // ebx
  DWORD v7; // ecx
  unsigned int v8; // ecx
  NTSTATUS v9; // eax
  DWORD v11; // esi
  USHORT Length; // ax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Name; // [rsp+30h] [rbp-30h] BYREF
  _STRING v15; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  *(_DWORD *)&Name.Length = 0;
  Name.Buffer = 0LL;
  *(_DWORD *)&Value.Length = 0;
  LODWORD(v5) = 0;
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
      while ( 1 )
      {
        Value.MaximumLength = v8;
        if ( (unsigned __int16)v8 < v8 )
        {
          inited = -1073741789;
          goto LABEL_10;
        }
        Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)v8);
        if ( !Value.Buffer )
        {
          inited = -1073741801;
          goto LABEL_10;
        }
        v9 = RtlQueryEnvironmentVariable_U(0LL, &Name, &Value);
        inited = v9;
        if ( v9 >= 0 )
          break;
        if ( v9 != -1073741789 )
          goto LABEL_10;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
        v8 = Value.Length + 2;
        Value.Buffer = 0LL;
      }
      v11 = nSize;
      if ( nSize > 0xFFFD )
        v11 = 65533;
      if ( NlsMbCodePageTag )
        LODWORD(v5) = RtlxUnicodeStringToAnsiSize(&Value);
      else
        v5 = ((unsigned __int64)Value.Length + 2) >> 1;
      if ( (unsigned int)v5 <= v11 )
      {
        v15.Buffer = lpBuffer;
        v15.MaximumLength = v11;
        inited = RtlUnicodeStringToAnsiString(&v15, &Value, 0);
        if ( inited >= 0 )
        {
          Length = v15.Length;
          if ( v15.Length <= v11 && v15.Length < nSize )
          {
            lpBuffer[v15.Length] = 0;
            Length = v15.Length;
          }
          LODWORD(v5) = Length;
        }
      }
    }
  }
LABEL_10:
  RtlFreeUnicodeString(&Name);
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v5;
}
