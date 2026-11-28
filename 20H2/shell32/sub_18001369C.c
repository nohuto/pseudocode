/*
 * XREFs of sub_18001369C @ 0x18001369C
 * Callers:
 *     sub_1800131EC @ 0x1800131EC (sub_1800131EC.c)
 * Callees:
 *     sub_180013728 @ 0x180013728 (sub_180013728.c)
 *     sub_180041A04 @ 0x180041A04 (sub_180041A04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001369C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = sub_180041A04(a1, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C(retaddr, 125LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v6);
    return v7;
  }
  else
  {
    if ( (unsigned __int8)sub_180013728(a2 + 24) )
    {
      if ( *(_DWORD *)(a2 + 40) == *(_DWORD *)(a1 + 40) && *(_DWORD *)(a2 + 44) == *(_DWORD *)(a1 + 44) )
        *a3 = 4;
      else
        *a3 = ((unsigned __int8)sub_180013728(v8) != 0) + 2;
    }
    else
    {
      *a3 = 1;
    }
    return 0LL;
  }
}
