/*
 * XREFs of ValidateLocaleRegistryKey @ 0x180017CA8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     QueryRegValue @ 0x180017E78 (QueryRegValue.c)
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  wchar_t *v6; // rax
  __int64 v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdi
  wchar_t v12; // ax
  wchar_t *v13; // rax
  int RegValue; // eax
  HANDLE v15; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[512]; // [rsp+A0h] [rbp-60h] BYREF

  v19 = a3;
  KeyHandle = 0LL;
  v4 = 0;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    if ( !a2 )
      goto LABEL_17;
    v5 = 512LL;
    v6 = pszDest;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 ? 512 - v5 : 0LL;
    if ( !v5 )
      goto LABEL_23;
    v8 = &pszDest[v7];
    v9 = 512 - v7;
    if ( 512 != v7 )
    {
      v10 = 2147483646LL;
      v11 = a2 - (_QWORD)v8;
      do
      {
        if ( !v10 )
          break;
        v12 = *(wchar_t *)((char *)v8 + v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
    if ( v9 )
    {
LABEL_17:
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v18 = 0;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
        return v4;
      RegValue = QueryRegValue(KeyHandle, 1, 0LL);
      v15 = KeyHandle;
      LOBYTE(v4) = RegValue >= 0;
    }
    else
    {
LABEL_23:
      v15 = 0LL;
    }
    if ( v15 )
      NtClose(v15);
  }
  return v4;
}
