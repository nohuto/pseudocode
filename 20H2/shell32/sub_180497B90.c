/*
 * XREFs of sub_180497B90 @ 0x180497B90
 * Callers:
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 */

__int64 __fastcall sub_180497B90(_QWORD *pData, __int64 a2)
{
  int v4; // ebx
  GUID pguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  v4 = CoCreateGuid(&pguid);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( StringFromGUID2(&pguid, sz, 39) )
    {
      v4 = sub_180497A3C((__int64)pData, a2, sz, 1);
      if ( v4 >= 0 )
        *(_DWORD *)(pData[72] + 180LL) = 1;
    }
  }
  return (unsigned int)v4;
}
