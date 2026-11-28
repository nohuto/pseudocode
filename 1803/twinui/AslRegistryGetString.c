/*
 * XREFs of AslRegistryGetString @ 0x1803E1ED0
 * Callers:
 *     AslEnvBuildBasic @ 0x1803DFE10 (AslEnvBuildBasic.c)
 *     AslRegistryGetStringExpand @ 0x1803E2098 (AslRegistryGetStringExpand.c)
 * Callees:
 *     AslStringDuplicate @ 0x1803E2368 (AslStringDuplicate.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  const char *v9; // r9
  int v10; // r8d
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v6 = v5;
  if ( v5 == -2147483643 || v5 == -1073741789 )
  {
    ResultLength += 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( !Heap )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1096, (unsigned int)"Out of memory");
      return (unsigned int)v6;
    }
    v6 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    if ( v6 < 0 )
    {
      v9 = "Failed to query key value [%x]";
      v10 = 1108;
LABEL_13:
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", v10, (_DWORD)v9);
      goto LABEL_14;
    }
    if ( (unsigned int)(v8[1] - 1) <= 1 )
    {
      *((_WORD *)v8 + ((unsigned __int64)(unsigned int)v8[2] >> 1) + 6) = 0;
      v6 = AslStringDuplicate(a1);
      if ( v6 < 0 )
      {
        v9 = "Out of memory [%x]";
        v10 = 1126;
        goto LABEL_13;
      }
    }
    else
    {
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1116, (unsigned int)"Invalid value type");
      v6 = -1073741788;
    }
LABEL_14:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return (unsigned int)v6;
  }
  if ( v5 != -1073741772 )
    AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1082, (unsigned int)"Failed to query key value [%x]");
  return (unsigned int)v6;
}
