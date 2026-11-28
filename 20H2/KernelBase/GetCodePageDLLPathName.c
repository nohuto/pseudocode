/*
 * XREFs of GetCodePageDLLPathName @ 0x1800F7E34
 * Callers:
 *     LoadCodePageAsDLL @ 0x1800F4B04 (LoadCodePageAsDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C404 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x18002E1F4 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x18004F634 (OpenCodePageKey.c)
 *     NlsConvertIntegerToString @ 0x18004FD9C (NlsConvertIntegerToString.c)
 *     GetSystemDirectoryW @ 0x1800501B0 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

int __fastcall GetCodePageDLLPathName(ULONG a1, WCHAR *a2)
{
  int result; // eax
  int v5; // ebx
  char *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR v9[64]; // [rsp+40h] [rbp-2B8h] BYREF
  char v10; // [rsp+C0h] [rbp-238h] BYREF

  LODWORD(v7) = 0;
  if ( !(unsigned int)OpenCodePageKey() )
    return 1009;
  result = NlsConvertIntegerToString(a1, 0xAu, 0, (char *)v9, 0x40u);
  if ( result >= 0 )
  {
    P = &v10;
    result = QueryRegValue(hCodePageKey, v9, &P, 0x214u, 1, &v7);
    v5 = result;
    if ( result >= 0 )
    {
      v6 = (char *)P;
      if ( *((_DWORD *)P + 3) <= 2u )
      {
        v5 = 87;
      }
      else if ( !GetSystemDirectoryW(a2, 0x200u)
             || (int)StringCchCatW(a2, 512LL, (char *)L"\\") < 0
             || (int)StringCchCatW(a2, 512LL, &v6[*((unsigned int *)v6 + 2)]) < 0 )
      {
        v5 = 122;
      }
      if ( (_DWORD)v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v5;
    }
  }
  return result;
}
