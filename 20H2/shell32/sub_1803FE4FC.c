/*
 * XREFs of sub_1803FE4FC @ 0x1803FE4FC
 * Callers:
 *     sub_1803FEA74 @ 0x1803FEA74 (sub_1803FEA74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803FE4FC(HDC hdc, unsigned __int16 *a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  tagPOINT pt; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a4 = 0LL;
  if ( a2[1] && a2[2] )
  {
    SetMapMode(hdc, *a2);
    if ( (unsigned __int16)(*a2 - 7) <= 1u )
    {
      SetWindowExtEx(hdc, a2[1], a2[2], 0LL);
      SetViewportExtEx(hdc, a2[1], a2[2], 0LL);
    }
    pt.x = a2[1];
    pt.y = a2[2];
    LPtoDP(hdc, &pt, 1);
    *(_DWORD *)(a4 + 8) = abs32(pt.x);
    result = abs32(pt.y);
    *(_DWORD *)(a4 + 12) = result;
  }
  else
  {
    *(_DWORD *)(a4 + 8) = *a3;
    result = (unsigned int)a3[1];
    *(_DWORD *)(a4 + 12) = result;
  }
  return result;
}
