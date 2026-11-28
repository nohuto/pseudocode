/*
 * XREFs of ?GenericMapCaseInsensitiveCompare@Common@@YA?AW4_RTL_GENERIC_COMPARE_RESULTS@@PEAU_RTL_AVL_TABLE@@PEAX1@Z @ 0x18009EF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GenericMapCaseInsensitiveCompare(_RTL_AVL_TABLE *a1, const WCHAR **a2, PCWSTR *a3)
{
  const WCHAR *v3; // rdx
  LONG v5; // ecx
  __int64 result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a2;
  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&String1, v3);
  RtlInitUnicodeString(&DestinationString, *a3);
  v5 = RtlCompareUnicodeString(&String1, &DestinationString, 1u);
  if ( v5 > 0 )
    return 1LL;
  result = 2LL;
  if ( v5 < 0 )
    return 0LL;
  return result;
}
