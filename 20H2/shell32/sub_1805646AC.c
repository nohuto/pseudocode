/*
 * XREFs of sub_1805646AC @ 0x1805646AC
 * Callers:
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027B370 @ 0x18027B370 (sub_18027B370.c)
 */

__int64 __fastcall sub_1805646AC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  DWORD pid; // eax
  PCWSTR pszName[3]; // [rsp+20h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+38h] [rbp-30h] BYREF

  memset(pszName, 0, sizeof(pszName));
  *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a2 + 16) = 0;
  v3 = sub_180064BA0((__int64)pszName, a1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    sub_18027B370(pszName);
    v3 = PSGetPropertyKeyFromName(pszName[0], &ppropkey);
    if ( v3 >= 0 )
    {
      pid = ppropkey.pid;
      *(GUID *)a2 = ppropkey.fmtid;
      *(_DWORD *)(a2 + 16) = pid;
    }
  }
  sub_18003E040((void **)pszName);
  return (unsigned int)v3;
}
