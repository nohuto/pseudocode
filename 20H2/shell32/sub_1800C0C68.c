/*
 * XREFs of sub_1800C0C68 @ 0x1800C0C68
 * Callers:
 *     sub_1800C0B8C @ 0x1800C0B8C (sub_1800C0B8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1800C0C68(__int64 a1, void *a2, PVOID *a3)
{
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int result; // eax
  bool v7; // sf
  PVOID PolicyHandle; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-40h] BYREF

  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = 0;
  ObjectAttributes.SecurityQualityOfService = a2;
  while ( 1 )
  {
    v5 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
    if ( (unsigned int)(v5 + 1073610729) > 1 )
      break;
    if ( ++v4 >= 10 )
      break;
    Sleep(0xAu);
  }
  result = RtlNtStatusToDosError(v5);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
    *a3 = PolicyHandle;
  return result;
}
