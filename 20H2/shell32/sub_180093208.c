/*
 * XREFs of sub_180093208 @ 0x180093208
 * Callers:
 *     sub_1800931D8 @ 0x1800931D8 (sub_1800931D8.c)
 *     sub_1804DA420 @ 0x1804DA420 (sub_1804DA420.c)
 * Callees:
 *     sub_180030C84 @ 0x180030C84 (sub_180030C84.c)
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_18006AC44 @ 0x18006AC44 (sub_18006AC44.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     sub_180093358 @ 0x180093358 (sub_180093358.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180093208(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  const WCHAR *v6; // rax
  __int64 v7; // rcx
  int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pvData[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( a2 || *(_BYTE *)(a1 + 60) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    memset(pvData, 0, 0x208uLL);
    if ( !sub_180030D00(pvData) )
      sub_180093494(pvData);
    if ( !(unsigned int)sub_180030C84(v8) )
      sub_18006AC44(v8, v3);
    v5 = *(_QWORD *)(a1 + 16) == 0LL;
    *(_DWORD *)(a1 + 24) = v8[0];
    if ( !v5 )
    {
      v6 = (const WCHAR *)sub_1800932F8();
      if ( !sub_18006E244(pvData, v6) && !(unsigned int)sub_180093540() )
        sub_180093358(*(_QWORD *)(a1 + 16));
    }
    v7 = *(_QWORD *)(a1 + 8);
    if ( v7 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(__int64, WCHAR *, __int64, _QWORD, char))(*(_QWORD *)v7 + 8LL))(v7, pvData, v4, 0LL, 1);
    }
    sub_18009332C(a1);
  }
}
