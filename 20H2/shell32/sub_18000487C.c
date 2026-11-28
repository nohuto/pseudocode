/*
 * XREFs of sub_18000487C @ 0x18000487C
 * Callers:
 *     sub_1800046C8 @ 0x1800046C8 (sub_1800046C8.c)
 * Callees:
 *     sub_18000480C @ 0x18000480C (sub_18000480C.c)
 *     sub_1800181AC @ 0x1800181AC (sub_1800181AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802D1360 @ 0x1802D1360 (sub_1802D1360.c)
 */

UINT __fastcall sub_18000487C(HMENU hMnu, int a2, int a3, int a4)
{
  UINT v7; // edi
  UINT result; // eax
  int v9; // ebp
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  v7 = a2 + (a4 != 0 ? 28699 : 28704);
  result = GetMenuState(hMnu, v7, 0);
  if ( result != -1 )
  {
    v9 = sub_1800181AC(a4 != 0);
    if ( v9 )
    {
      sub_1802D1360(Buffer, 80LL, 1LL, a4 != 0);
    }
    else
    {
      Buffer[0] = 0;
      LoadStringW(hInstance, a4 != 0 ? 4165 : 4170, Buffer, 80);
    }
    if ( Buffer[0] )
      ModifyMenuW(hMnu, v7, 0, v7, Buffer);
    return sub_18000480C(hMnu, v7, v9, a3, 0LL);
  }
  return result;
}
