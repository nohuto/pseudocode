/*
 * XREFs of IsGuidNull @ 0x180013AA0
 * Callers:
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsGuidNull(_DWORD *a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rax

  if ( *a1 < 0x20u )
    v1 = &NLS_GUID_NULL;
  else
    v1 = (__int64 *)(a1 + 4);
  v2 = *v1 - NLS_GUID_NULL;
  if ( !v2 )
    v2 = v1[1];
  return v2 == 0;
}
