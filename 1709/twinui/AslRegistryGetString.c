/*
 * XREFs of AslRegistryGetString @ 0x180066A0C
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180064FC0 (AslRegistryGetStringExpand.c)
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     AslEnvBuildBasic @ 0x180065E88 (AslEnvBuildBasic.c)
 * Callees:
 *     AslStringDuplicate @ 0x180066B3C (AslStringDuplicate.c)
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetString(wchar_t **ValueOut, void *KeyHandle, const wchar_t *ValueName)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  unsigned int *Heap; // rax
  unsigned int *v8; // rdi
  NTSTATUS v9; // eax
  const char *v11; // r9
  unsigned __int64 v12; // r8
  __int64 Length; // [rsp+20h] [rbp-20h]
  _UNICODE_STRING ValueNameUstr; // [rsp+30h] [rbp-10h] BYREF
  unsigned int ResultLength; // [rsp+60h] [rbp+20h] BYREF

  *ValueOut = 0LL;
  *(_QWORD *)&ValueNameUstr.Length = 0LL;
  ValueNameUstr.Buffer = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&ValueNameUstr, ValueName);
  v5 = ZwQueryValueKey(KeyHandle, &ValueNameUstr, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v6 = v5;
  if ( v5 == -1073741789 || v5 == -2147483643 )
  {
    ResultLength += 2;
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( !Heap )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1u, "AslRegistryGetString", 0x40CuLL, "Out of memory");
      return v6;
    }
    v9 = ZwQueryValueKey(KeyHandle, &ValueNameUstr, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1048LL;
    }
    else
    {
      if ( v8[1] - 1 > 1 )
      {
        AslLogCallPrintf(1u, "AslRegistryGetString", 0x420uLL, "Invalid value type");
        v6 = -1073741788;
        goto $cleanup_11;
      }
      *((_WORD *)v8 + ((unsigned __int64)v8[2] >> 1) + 6) = 0;
      v9 = AslStringDuplicate(ValueOut, (const wchar_t *)v8 + 6);
      v6 = v9;
      if ( v9 >= 0 )
      {
$cleanup_11:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return v6;
      }
      v11 = "Out of memory [%x]";
      v12 = 1066LL;
    }
    LODWORD(Length) = v9;
    AslLogCallPrintf(1u, "AslRegistryGetString", v12, v11, Length);
    goto $cleanup_11;
  }
  if ( v5 != -1073741772 )
    AslLogCallPrintf(1u, "AslRegistryGetString", 0x3FEuLL, "Failed to query key value [%x]", v5);
  return v6;
}
