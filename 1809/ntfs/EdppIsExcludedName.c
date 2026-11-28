/*
 * XREFs of EdppIsExcludedName @ 0x1C0252588
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 * Callees:
 *     IsExcludedExtension @ 0x1C005D784 (IsExcludedExtension.c)
 *     EdppGetExtensionLocation @ 0x1C02524D8 (EdppGetExtensionLocation.c)
 */

char __fastcall EdppIsExcludedName(unsigned __int16 *a1)
{
  WCHAR *v2; // rdi
  WCHAR *v3; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+50h] [rbp+10h] BYREF
  WCHAR *v8; // [rsp+58h] [rbp+18h] BYREF

  if ( EdppGetExtensionLocation((__int64)a1, (_WORD *)(*((_QWORD *)a1 + 1) + *a1), &v8, &v7) )
  {
    v2 = v8;
    String2.Buffer = v8;
    String2.Length = 2 * v7;
    String2.MaximumLength = 2 * v7;
    RtlInitUnicodeString(&DestinationString, L"part");
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
      v3 = v2;
      return IsExcludedExtension(v3, v7);
    }
    if ( EdppGetExtensionLocation((__int64)a1, v2 - 1, &v8, &v7) )
    {
      v3 = v8;
      return IsExcludedExtension(v3, v7);
    }
  }
  return 0;
}
