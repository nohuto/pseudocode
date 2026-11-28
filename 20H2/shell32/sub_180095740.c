/*
 * XREFs of sub_180095740 @ 0x180095740
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_180095740(__int64 a1)
{
  int v2; // eax
  char v3; // di
  __int16 *v4; // rax
  WPARAM v5; // r8
  WCHAR v7[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = sub_180093494(v7);
  if ( v2 >= 0 )
  {
    v3 = 1;
    if ( v7[0] )
    {
      LOBYTE(v2) = sub_180094928(a1);
      if ( !(_BYTE)v2 )
        return v2;
      v4 = sub_1800932F8();
      LOBYTE(v2) = sub_18006E244(v7, (const WCHAR *)v4);
      if ( !(_BYTE)v2 )
        return v2;
      v5 = 1LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( *(_DWORD *)(a1 + 680) )
      v3 = 0;
    else
      *(_DWORD *)(a1 + 680) = 1;
    v2 = PostMessageW(*(HWND *)(a1 + 136), 0x52Du, v5, 0LL);
    if ( !v2 && v3 )
      --*(_DWORD *)(a1 + 680);
  }
  return v2;
}
