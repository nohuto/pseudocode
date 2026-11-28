/*
 * XREFs of sub_1C004D264 @ 0x1C004D264
 * Callers:
 *     sub_1C0047D14 @ 0x1C0047D14 (sub_1C0047D14.c)
 *     sub_1C004D1A4 @ 0x1C004D1A4 (sub_1C004D1A4.c)
 *     sub_1C004D308 @ 0x1C004D308 (sub_1C004D308.c)
 *     sub_1C006BF6C @ 0x1C006BF6C (sub_1C006BF6C.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 *     sub_1C006F890 @ 0x1C006F890 (sub_1C006F890.c)
 *     sub_1C006FA80 @ 0x1C006FA80 (sub_1C006FA80.c)
 *     sub_1C006FC60 @ 0x1C006FC60 (sub_1C006FC60.c)
 *     sub_1C006FE94 @ 0x1C006FE94 (sub_1C006FE94.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C004D264(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING v10; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v10 = 0LL;
  RtlInitUnicodeString(&v10, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v10;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
