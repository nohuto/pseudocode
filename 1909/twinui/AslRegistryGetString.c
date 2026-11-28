/*
 * XREFs of AslRegistryGetString @ 0x180044CAC
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x1800434A0 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     AslRegistryGetStringExpand @ 0x180043A70 (AslRegistryGetStringExpand.c)
 *     AslEnvBuildBasic @ 0x1800443F8 (AslEnvBuildBasic.c)
 * Callees:
 *     AslStringDuplicate @ 0x180044DFC (AslStringDuplicate.c)
 *     AslLogCallPrintf @ 0x18044690C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  NTSTATUS v9; // eax
  const char *v11; // r9
  int v12; // r8d
  __int64 Length; // [rsp+20h] [rbp-38h]
  __int64 Lengtha; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v6 = v5;
  if ( v5 == -1073741789 || v5 == -2147483643 )
  {
    ResultLength += 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( !Heap )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1186, (unsigned int)"Out of memory");
      return v6;
    }
    v9 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1198;
    }
    else
    {
      if ( (unsigned int)(v8[1] - 1) > 1 )
      {
        AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1206, (unsigned int)"Invalid value type");
        v6 = -1073741788;
        goto LABEL_6;
      }
      *((_WORD *)v8 + ((unsigned __int64)(unsigned int)v8[2] >> 1) + 6) = 0;
      v9 = AslStringDuplicate(a1);
      v6 = v9;
      if ( v9 >= 0 )
      {
LABEL_6:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return v6;
      }
      v11 = "Out of memory [%x]";
      v12 = 1216;
    }
    LODWORD(Lengtha) = v9;
    AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", v12, (_DWORD)v11, Lengtha);
    goto LABEL_6;
  }
  if ( v5 != -1073741772 )
  {
    LODWORD(Length) = v5;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryGetString",
      1172,
      (unsigned int)"Failed to query key value [%x]",
      Length);
  }
  return v6;
}
