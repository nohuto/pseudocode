/*
 * XREFs of EdppIsExcludedName @ 0x1C025CE18
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 * Callees:
 *     IsExcludedExtension @ 0x1C005D608 (IsExcludedExtension.c)
 *     EdppGetExtensionLocation @ 0x1C025CD68 (EdppGetExtensionLocation.c)
 */

char __fastcall EdppIsExcludedName(unsigned __int16 *a1)
{
  _WORD *v1; // rdx
  WCHAR *v3; // rbx
  WCHAR *v4; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+10h] BYREF
  WCHAR *v9; // [rsp+58h] [rbp+18h] BYREF

  v1 = (_WORD *)(*((_QWORD *)a1 + 1) + *a1);
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( EdppGetExtensionLocation((__int64)a1, v1, &v9, &v8) )
  {
    v3 = v9;
    String2.Buffer = v9;
    String2.Length = 2 * v8;
    String2.MaximumLength = 2 * v8;
    RtlInitUnicodeString(&DestinationString, L"part");
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
      v4 = v3;
      return IsExcludedExtension(v4, v8);
    }
    if ( EdppGetExtensionLocation((__int64)a1, v3 - 1, &v9, &v8) )
    {
      v4 = v9;
      return IsExcludedExtension(v4, v8);
    }
  }
  return 0;
}
