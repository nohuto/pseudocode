/*
 * XREFs of GetCommPorts @ 0x1801265E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     ConvertComNameToNumber @ 0x180126004 (ConvertComNameToNumber.c)
 */

ULONG __stdcall GetCommPorts(PULONG lpPortNumbers, ULONG uPortNumbersCount, PULONG puPortNumbersFound)
{
  USHORT *Heap; // rbx
  NTSTATUS v7; // edi
  ULONG Length; // eax
  int v9; // edi
  ULONG i; // esi
  NTSTATUS v11; // eax
  int v12; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-39h] BYREF
  UNICODE_STRING String2; // [rsp+38h] [rbp-31h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-21h] BYREF
  int v17; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v18; // [rsp+60h] [rbp-9h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+77h] BYREF
  ULONG v21; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  v18 = L"\\Registry\\MACHINE\\Hardware\\DeviceMap\\SERIALCOMM";
  Heap = 0LL;
  *puPortNumbersFound = 0;
  ObjectAttributes.RootDirectory = 0LL;
  String1.Buffer = L"COM";
  v17 = 6291550;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
  *(_DWORD *)&String1.Length = 524294;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( (v7 & 0xC0000000) != 0xC0000000 )
  {
    Length = 28;
    v9 = -2147483643;
    ResultLength = 28;
    for ( i = 0; ; ++i )
    {
      v21 = 0;
      if ( v9 == -2147483643 )
      {
        Heap = (USHORT *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
        if ( !Heap )
        {
          v7 = -1073741670;
          goto LABEL_24;
        }
        Length = ResultLength;
      }
      v11 = NtEnumerateValueKey(KeyHandle, i, KeyValuePartialInformation, Heap, Length, &ResultLength);
      v9 = v11;
      if ( v11 == -2147483622 )
        break;
      if ( v11 == -2147483643 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        --i;
      }
      else
      {
        if ( (v11 & 0xC0000000) == 0xC0000000 )
        {
          v7 = -1073741823;
          goto LABEL_24;
        }
        if ( *((_DWORD *)Heap + 1) == 1 )
        {
          v12 = *((_DWORD *)Heap + 2);
          if ( (v12 & 1) == 0 && (unsigned int)(v12 - 8) <= 0xFFF7 )
          {
            String2.Buffer = Heap + 6;
            String2.Length = Heap[4];
            String2.MaximumLength = String2.Length;
            if ( RtlPrefixUnicodeString(&String1, &String2, 1u) )
            {
              String2.Buffer += (unsigned __int64)String1.Length >> 1;
              String2.Length -= String1.Length;
              String2.MaximumLength = String2.Length;
              v9 = ConvertComNameToNumber(&String2.Length, &v21);
              if ( (v9 & 0xC0000000) != 0xC0000000 )
              {
                if ( lpPortNumbers )
                {
                  if ( *puPortNumbersFound < uPortNumbersCount )
                    *lpPortNumbers++ = v21;
                }
                ++*puPortNumbersFound;
              }
            }
          }
        }
      }
      Length = ResultLength;
    }
    v7 = 0;
    if ( *puPortNumbersFound > uPortNumbersCount )
      v7 = 261;
  }
LABEL_24:
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return BaseSetLastNTError(v7);
}
