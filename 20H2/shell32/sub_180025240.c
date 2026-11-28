/*
 * XREFs of sub_180025240 @ 0x180025240
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180025240(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // eax
  bool v7; // zf
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 4;
  if ( SHRestricted(REST_BITBUCKCONFIRMDELETE) )
  {
    *a4 |= 1u;
  }
  else
  {
    SHGetSetSettings(&v9, 0x8000u, 0);
    v6 = -__CFSHR__(*(_DWORD *)&v9, 3);
    v7 = !__CFSHR__(*(_DWORD *)&v9, 3);
    if ( !__CFSHR__(*(_DWORD *)&v9, 3) )
    {
      *a4 |= 8u;
      v7 = v6 == 0;
    }
    *(_BYTE *)(a1 + 12) = v7;
  }
  return 0LL;
}
