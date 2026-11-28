/*
 * XREFs of sub_18031AB10 @ 0x18031AB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031ACAC @ 0x18031ACAC (sub_18031ACAC.c)
 *     sub_18031B01C @ 0x18031B01C (sub_18031B01C.c)
 */

__int64 __fastcall sub_18031AB10(LPARAM a1)
{
  int v2; // ebp
  bool v3; // cf
  unsigned int v4; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int64 (__fastcall *v8)(); // [rsp+2Ch] [rbp-1Ch]

  if ( *(_QWORD *)(a1 + 64) || !*(_QWORD *)(a1 + 96) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v2 = sub_18031B01C();
    if ( v2 >= 0 )
    {
      v7 = 0;
      v3 = *(_DWORD *)(a1 + 36) != 0;
      lParam = a1;
      v8 = sub_18031B5F0;
      v4 = v3 + 1;
      if ( !*(_DWORD *)(a1 + 36) )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          v4 |= 0x10u;
        }
        else if ( (unsigned int)sub_18031ACAC(*(_QWORD *)(a1 + 96)) )
        {
          v4 |= 0xFDE90020;
        }
      }
      SendMessageW(*(HWND *)(a1 + 64), 0x449u, v4, (LPARAM)&lParam);
    }
  }
  return (unsigned int)v2;
}
