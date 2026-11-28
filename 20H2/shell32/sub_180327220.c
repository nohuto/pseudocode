/*
 * XREFs of sub_180327220 @ 0x180327220
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180328510 @ 0x180328510 (sub_180328510.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180327220(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  int v6; // edx
  HRESULT v7; // eax
  int v8; // r9d
  int v9; // edx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( *(_WORD *)(a1 + 92) )
  {
    LOBYTE(a2) = a2 & 1;
    v5 = sub_180328510(a1 - 8, a2);
    if ( v5 < 0 )
    {
      v6 = 595;
      goto LABEL_3;
    }
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v7 = SHCreateItemFromParsingName((PCWSTR)(a1 + 92), 0LL, &stru_1805F46A0, &ppv);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 90) || !sub_180086268((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv) )
      {
        sub_180021C14((__int64 *)&ppv);
        *a3 = ppv;
        v5 = 0;
        goto LABEL_13;
      }
      v5 = -2147023673;
      v8 = -2147023673;
      v9 = 601;
    }
    else
    {
      v8 = v7;
      v9 = 597;
    }
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\itemhelp.cpp", v8);
LABEL_13:
    sub_18001DEC0((__int64 *)&ppv);
    return (unsigned int)v5;
  }
  v5 = -2147467259;
  v6 = 594;
LABEL_3:
  sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\itemhelp.cpp", v5);
  return (unsigned int)v5;
}
