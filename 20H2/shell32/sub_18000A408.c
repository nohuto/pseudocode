/*
 * XREFs of sub_18000A408 @ 0x18000A408
 * Callers:
 *     sub_1800064F4 @ 0x1800064F4 (sub_1800064F4.c)
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_18001B960 @ 0x18001B960 (sub_18001B960.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_18000A5A8 @ 0x18000A5A8 (sub_18000A5A8.c)
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001D668 @ 0x18001D668 (sub_18001D668.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000A408(__int64 (__fastcall ***a1)(_QWORD, const IID *, _QWORD *), _QWORD *a2)
{
  int v4; // ebx
  int v5; // eax
  PROPVARIANT *p_pvar; // rcx
  PROPVARIANT *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  _DWORD v11[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+50h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v16; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v14 = 0LL;
  v4 = sub_18000A654((unsigned int)&v14, (_DWORD)a1, 0, (unsigned int)&unk_1805F6658, 3);
  if ( v4 >= 0 )
  {
    v12 = xmmword_180602A20;
    v13 = 14;
    if ( (int)sub_18000A5A8(&v14, &v12, v11) < 0 || (unsigned int)(v11[0] - 1) > 1 )
    {
      v16.vt = 0;
      v12 = xmmword_180602A08;
      v13 = 10;
      v4 = sub_1800653A8(&v14, &v12, &v16);
      v8 = &v16;
      if ( v4 >= 0 )
      {
        v9 = sub_18001D668(&v16, a2);
        v4 = v9;
        if ( v9 >= 0 )
        {
          p_pvar = &v16;
          goto LABEL_7;
        }
        sub_18006CA9C(retaddr, 86LL, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v9);
        v8 = &v16;
      }
    }
    else
    {
      pvar.vt = 0;
      v12 = xmmword_1806026A8;
      v13 = 32;
      if ( (int)sub_1800653A8(&v14, &v12, &pvar) >= 0 )
      {
        v5 = sub_18001D668(&pvar, a2);
        v4 = v5;
        if ( v5 >= 0 )
          goto LABEL_6;
        v10 = 74LL;
      }
      else
      {
        v5 = (**a1)(a1, &stru_1805F46A0, a2);
        v4 = v5;
        if ( v5 >= 0 )
        {
LABEL_6:
          p_pvar = &pvar;
LABEL_7:
          PropVariantClear(p_pvar);
          v4 = 0;
          goto LABEL_8;
        }
        v10 = 79LL;
      }
      sub_18006CA9C(retaddr, v10, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v5);
      v8 = &pvar;
    }
    PropVariantClear(v8);
  }
LABEL_8:
  sub_18001D3AC(&v14);
  return (unsigned int)v4;
}
