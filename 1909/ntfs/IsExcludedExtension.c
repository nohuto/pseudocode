/*
 * XREFs of IsExcludedExtension @ 0x1C005D608
 * Callers:
 *     EdppIsExcludedName @ 0x1C025CE18 (EdppIsExcludedName.c)
 * Callees:
 *     <none>
 */

char __fastcall IsExcludedExtension(WCHAR *a1, __int16 a2)
{
  int v2; // edi
  int v3; // ebx
  __int64 v4; // rsi
  LONG v5; // eax
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *(_QWORD *)&String2.Length = (unsigned __int16)(2 * a2);
  String2.MaximumLength = 2 * a2;
  String2.Buffer = a1;
  v3 = dword_1C0093D78 - 1;
  if ( dword_1C0093D78 - 1 < 0 )
    return 0;
  while ( 1 )
  {
    v4 = (v3 + v2) / 2;
    v5 = RtlCompareUnicodeString((PCUNICODE_STRING)(qword_1C0093D70 + 16 * v4), &String2, 1u);
    if ( !v5 )
      break;
    if ( v5 >= 0 )
      v3 = v4 - 1;
    else
      v2 = v4 + 1;
    if ( v3 < v2 )
      return 0;
  }
  return 1;
}
