/*
 * XREFs of sub_1C00462E0 @ 0x1C00462E0
 * Callers:
 *     sub_1C00439EC @ 0x1C00439EC (sub_1C00439EC.c)
 *     sub_1C0044DA0 @ 0x1C0044DA0 (sub_1C0044DA0.c)
 *     sub_1C0045690 @ 0x1C0045690 (sub_1C0045690.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0047B70 @ 0x1C0047B70 (sub_1C0047B70.c)
 *     sub_1C004A6D8 @ 0x1C004A6D8 (sub_1C004A6D8.c)
 *     sub_1C004D308 @ 0x1C004D308 (sub_1C004D308.c)
 *     sub_1C006A3DC @ 0x1C006A3DC (sub_1C006A3DC.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 *     sub_1C006F890 @ 0x1C006F890 (sub_1C006F890.c)
 *     sub_1C006FE94 @ 0x1C006FE94 (sub_1C006FE94.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C00462E0(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, char **a5, ULONG *a6)
{
  char **v6; // r14
  char *PoolWithTag; // rbx
  NTSTATUS v11; // edi
  NTSTATUS v12; // eax
  char *v13; // rax
  ULONG v15; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+67h] BYREF

  v6 = a5;
  PoolWithTag = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v15 = 0;
  *a5 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      if ( PoolWithTag )
      {
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v15);
        if ( v11 >= 0 )
        {
          if ( *((_DWORD *)PoolWithTag + 1) == a4 )
          {
            ResultLength -= 12;
            v13 = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
            *v6 = v13;
            if ( v13 )
            {
              sub_1C000F800(v13, PoolWithTag + 12, ResultLength);
              if ( a6 )
                *a6 = ResultLength;
            }
            else
            {
              v11 = -1073741670;
            }
          }
          else
          {
            v11 = -1073741811;
          }
        }
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  return (unsigned int)v11;
}
