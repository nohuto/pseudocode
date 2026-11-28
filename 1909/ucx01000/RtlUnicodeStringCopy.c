/*
 * XREFs of RtlUnicodeStringCopy @ 0x1C000FB8C
 * Callers:
 *     Controller_DuplicateUnicodeString @ 0x1C00142C0 (Controller_DuplicateUnicodeString.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  unsigned __int16 Length; // bx
  __int16 v3; // r8
  wchar_t *v6; // r14
  unsigned __int64 v7; // r11
  NTSTATUS v8; // r9d
  unsigned __int16 MaximumLength; // r10
  wchar_t *Buffer; // rcx
  unsigned __int16 v11; // r10
  wchar_t *v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int16 v14; // bx
  wchar_t *v15; // rdi
  __int16 v16; // r10
  signed __int64 v17; // r14

  Length = DestinationString->Length;
  v3 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( (DestinationString->Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 || Length > MaximumLength || MaximumLength == 0xFFFF )
    return -1073741811;
  Buffer = DestinationString->Buffer;
  if ( !Buffer && (Length || MaximumLength) )
  {
    v8 = -1073741811;
  }
  else
  {
    v6 = Buffer;
    v7 = (unsigned __int64)MaximumLength >> 1;
  }
  if ( v8 >= 0 )
  {
    v11 = SourceString->Length;
    v12 = 0LL;
    v13 = 0LL;
    v8 = 0;
    if ( (v11 & 1) != 0 || (v14 = SourceString->MaximumLength, (v14 & 1) != 0) || v11 > v14 || v14 == 0xFFFF )
    {
      v8 = -1073741811;
    }
    else
    {
      v15 = SourceString->Buffer;
      if ( !v15 && (v11 || v14) )
      {
        v8 = -1073741811;
      }
      else
      {
        v12 = v15;
        v13 = (unsigned __int64)v11 >> 1;
      }
      if ( v8 >= 0 )
      {
        v8 = 0;
        v16 = 0;
        if ( !v7 )
          goto LABEL_26;
        v17 = (char *)v6 - (char *)v12;
        do
        {
          if ( !v13 )
            break;
          --v13;
          *(wchar_t *)((char *)v12 + v17) = *v12;
          ++v16;
          ++v12;
          --v7;
        }
        while ( v7 );
        if ( !v7 )
        {
LABEL_26:
          if ( v13 )
            v8 = -2147483643;
        }
        v3 = v16;
      }
    }
    DestinationString->Length = 2 * v3;
  }
  return v8;
}
