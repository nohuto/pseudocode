/*
 * XREFs of sub_18006AE14 @ 0x18006AE14
 * Callers:
 *     sub_180069CA4 @ 0x180069CA4 (sub_180069CA4.c)
 * Callees:
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006AE14(__int64 a1, HMONITOR a2)
{
  int v2; // ebx
  __int64 result; // rax
  tagRECT v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *(_QWORD *)(a1 + 1480) = a2;
  *(_DWORD *)(a1 + 1492) = 0;
  result = (__int64)a2;
  if ( a2 )
  {
    result = sub_1800638BC(a2, &v5, 0);
    if ( (_DWORD)result )
    {
      result = (unsigned int)(v5.right - v5.left);
      LOBYTE(v2) = (int)result > v5.bottom - v5.top;
      *(_DWORD *)(a1 + 1492) = v2 + 1;
    }
  }
  return result;
}
