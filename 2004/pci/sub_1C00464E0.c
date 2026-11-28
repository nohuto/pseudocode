/*
 * XREFs of sub_1C00464E0 @ 0x1C00464E0
 * Callers:
 *     sub_1C003E68C @ 0x1C003E68C (sub_1C003E68C.c)
 *     sub_1C003F3EC @ 0x1C003F3EC (sub_1C003F3EC.c)
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 * Callees:
 *     RtlInitUnicodeString @ 0x1C000F23F (RtlInitUnicodeString.c)
 *     ZwQueryValueKey @ 0x1C000F251 (ZwQueryValueKey.c)
 */

__int64 __fastcall sub_1C00464E0(HANDLE KeyHandle, const WCHAR *a2, _QWORD *a3)
{
  NTSTATUS v5; // eax
  PVOID PoolWithTag; // rax
  void *v7; // rbx
  NTSTATUS v8; // esi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  DestinationString = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  v5 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
  if ( v5 != -1073741789 && v5 != -2147483643 )
    return 3221225473LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformationAlign64,
         PoolWithTag,
         ResultLength,
         &ResultLength);
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v8;
  }
  else
  {
    *a3 = v7;
    return 0LL;
  }
}
