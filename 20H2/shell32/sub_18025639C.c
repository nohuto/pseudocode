/*
 * XREFs of sub_18025639C @ 0x18025639C
 * Callers:
 *     sub_180258CAC @ 0x180258CAC (sub_180258CAC.c)
 *     sub_1804DA660 @ 0x1804DA660 (sub_1804DA660.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18025639C(PSID pSourceSid, _QWORD *a2)
{
  signed int v4; // ebx
  DWORD LengthSid; // ebp
  HLOCAL v6; // rax
  void *v7; // rdi

  *a2 = 0LL;
  v4 = -2147024809;
  if ( IsValidSid(pSourceSid) )
  {
    LengthSid = GetLengthSid(pSourceSid);
    v4 = -2147024882;
    v6 = LocalAlloc(0x40u, LengthSid);
    v7 = v6;
    if ( v6 )
    {
      if ( CopySid(LengthSid, v6, pSourceSid) )
      {
        v4 = 0;
      }
      else
      {
        v4 = sub_180036360();
        if ( v4 < 0 )
        {
          LocalFree(v7);
          return (unsigned int)v4;
        }
      }
      *a2 = v7;
    }
  }
  return (unsigned int)v4;
}
