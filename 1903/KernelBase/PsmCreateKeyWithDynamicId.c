/*
 * XREFs of PsmCreateKeyWithDynamicId @ 0x18006BB10
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x18006BE48 (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall PsmCreateKeyWithDynamicId(__int64 a1, __int64 a2, GUID *a3, int a4, unsigned int *a5)
{
  __int64 v8; // r8
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 result; // rax
  int v13; // [rsp+38h] [rbp-C0h]
  _UNICODE_STRING GuidString; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v15; // [rsp+60h] [rbp-98h] BYREF
  char v16; // [rsp+62h] [rbp-96h] BYREF

  v8 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(a2 + 2 * v10) );
  do
    ++v8;
  while ( *(_WORD *)(a1 + 2 * v8) );
  v11 = 2 * (v8 + v10) + 80;
  v15 = 35;
  GuidString.MaximumLength = 78;
  GuidString.Buffer = (PWCH)&v16;
  RtlStringFromGUIDEx(a3, &GuidString, 0);
  result = 3221225507LL;
  if ( v11 <= *a5 )
  {
    v13 = 43;
    RtlStringCbPrintfExW(a4, *a5, 0, 0, 2048, (__int64)L"%ws%wc%ws%ws", a1, v13, a2, &v15);
    result = 0LL;
  }
  *a5 = v11;
  return result;
}
