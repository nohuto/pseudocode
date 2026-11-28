/*
 * XREFs of AslRegistryGetString @ 0x18004FD20
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E514 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     AslRegistryGetStringExpand @ 0x18004EAE4 (AslRegistryGetStringExpand.c)
 *     AslEnvBuildBasic @ 0x18004F46C (AslEnvBuildBasic.c)
 * Callees:
 *     AslStringDuplicate @ 0x18004FE70 (AslStringDuplicate.c)
 *     AslLogCallPrintf @ 0x18044727C (AslLogCallPrintf.c)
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
  __int64 Length; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING ValueNameUstr; // [rsp+30h] [rbp-28h] BYREF
  unsigned int ResultLength; // [rsp+60h] [rbp+8h] BYREF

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
      AslLogCallPrintf(1u, "AslRegistryGetString", 0x4A2uLL, "Out of memory");
      return v6;
    }
    v9 = ZwQueryValueKey(KeyHandle, &ValueNameUstr, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1198LL;
    }
    else
    {
      if ( v8[1] - 1 > 1 )
      {
        AslLogCallPrintf(1u, "AslRegistryGetString", 0x4B6uLL, "Invalid value type");
        v6 = -1073741788;
        goto $cleanup_10;
      }
      *((_WORD *)v8 + ((unsigned __int64)v8[2] >> 1) + 6) = 0;
      v9 = AslStringDuplicate(ValueOut, (const wchar_t *)v8 + 6);
      v6 = v9;
      if ( v9 >= 0 )
      {
$cleanup_10:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return v6;
      }
      v11 = "Out of memory [%x]";
      v12 = 1216LL;
    }
    LODWORD(Length) = v9;
    AslLogCallPrintf(1u, "AslRegistryGetString", v12, v11, Length);
    goto $cleanup_10;
  }
  if ( v5 != -1073741772 )
    AslLogCallPrintf(1u, "AslRegistryGetString", 0x494uLL, "Failed to query key value [%x]", v5);
  return v6;
}
