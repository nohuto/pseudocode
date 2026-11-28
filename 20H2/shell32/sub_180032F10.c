/*
 * XREFs of sub_180032F10 @ 0x180032F10
 * Callers:
 *     sub_18003283C @ 0x18003283C (sub_18003283C.c)
 *     sub_1802B9A54 @ 0x1802B9A54 (sub_1802B9A54.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180032F10(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  WCHAR *v6; // rdi
  LPCWSTR StringSecurityDescriptor; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF

  *SecurityDescriptor = 0LL;
  v3 = sub_18003CAB0(SecurityDescriptor, &hMem);
  if ( v3 >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)hMem + v4) );
    v3 = sub_1800B1060(v2, 64LL, v4 + 72, &StringSecurityDescriptor);
    if ( v3 >= 0 )
    {
      v5 = v4 + 72;
      v6 = (WCHAR *)StringSecurityDescriptor;
      v3 = sub_180056860(
             StringSecurityDescriptor,
             v5,
             L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;CIOI;GA;;;%s)S:(ML;CIOIIO;1;;;LW)",
             hMem);
      if ( v3 >= 0 )
      {
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, SecurityDescriptor, 0LL) )
          v3 = 0;
        else
          v3 = sub_180036360();
      }
      LocalFree(v6);
    }
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
