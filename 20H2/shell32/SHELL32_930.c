/*
 * XREFs of SHELL32_930 @ 0x18023A850
 * Callers:
 *     sub_18023AF00 @ 0x18023AF00 (sub_18023AF00.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023A2A0 @ 0x18023A2A0 (sub_18023A2A0.c)
 */

__int64 __fastcall SHELL32_930(const WCHAR *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-A0h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+98h] [rbp-40h] BYREF

  v1 = 0;
  v2 = sub_18023A2A0(a1, &NtName, &RelativeName, (__int64)&ObjectAttributes, (PWCH *)&P);
  if ( v2 >= 0 )
  {
    v2 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
    if ( v2 >= 0 )
      return 1;
  }
  if ( v2 == -1073741738 || v2 == -1073741209 )
    return 1;
  return v1;
}
