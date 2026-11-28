/*
 * XREFs of sub_1C006D7BC @ 0x1C006D7BC
 * Callers:
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 *     sub_1C006D968 @ 0x1C006D968 (sub_1C006D968.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C006D9C4 @ 0x1C006D9C4 (sub_1C006D9C4.c)
 */

__int64 __fastcall sub_1C006D7BC(HANDLE KeyHandle, PUNICODE_STRING ValueName, unsigned __int16 *a3)
{
  unsigned __int64 v4; // rdx
  NTSTATUS v7; // ebx
  char *v8; // rdx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a3;
  UnicodeString = 0LL;
  if ( a3[1] - v4 < 2 )
  {
    v7 = sub_1C006D9C4(&UnicodeString);
    if ( v7 >= 0 )
    {
      v8 = (char *)*((_QWORD *)a3 + 1);
      UnicodeString.Length = *a3;
      sub_1C000F800((char *)UnicodeString.Buffer, v8, UnicodeString.Length);
      UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
      v7 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  else
  {
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v4 >> 1)) = 0;
    return (unsigned int)ZwSetValueKey(KeyHandle, ValueName, 0, 1u, *((PVOID *)a3 + 1), *a3 + 2);
  }
  return (unsigned int)v7;
}
