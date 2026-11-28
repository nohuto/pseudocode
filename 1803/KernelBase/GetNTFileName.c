/*
 * XREFs of GetNTFileName @ 0x1800B84A4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180058FE0 (GetSystemWindowsDirectoryW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall GetNTFileName(char *a1, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rcx
  WCHAR *v5; // rax
  unsigned int v6; // ebx
  WCHAR *v7; // rdx
  __int64 v8; // rax
  char *v9; // r8
  WCHAR v10; // r9
  WCHAR *v11; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE )
    return 122LL;
  v4 = 512LL;
  v5 = Buffer;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 0;
  if ( !v4 )
    return 122LL;
  v7 = &Buffer[512 - v4];
  if ( v4 != 0 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\Globalization\\" - (char *)v7);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v7 = v10;
      --v8;
      ++v7;
      --v4;
    }
    while ( v4 );
  }
  v11 = v7 - 1;
  if ( v4 )
    v11 = v7;
  *v11 = 0;
  if ( !v4 || (int)StringCchCatW(Buffer, 512LL, a1) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  if ( !RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) )
    return 2;
  return v6;
}
