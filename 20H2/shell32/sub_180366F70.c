/*
 * XREFs of sub_180366F70 @ 0x180366F70
 * Callers:
 *     sub_180367160 @ 0x180367160 (sub_180367160.c)
 *     sub_180368190 @ 0x180368190 (sub_180368190.c)
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 *     sub_180368088 @ 0x180368088 (sub_180368088.c)
 *     sub_180368E10 @ 0x180368E10 (sub_180368E10.c)
 *     sub_180369B1C @ 0x180369B1C (sub_180369B1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180366F70(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned __int16 *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ebx
  __int64 v16; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)sub_18001B7D8(a2) )
  {
    v11 = 0x4A9AEDC71E31CF5BLL - *v10;
    if ( *v10 == 0x4A9AEDC71E31CF5BLL )
      v11 = 0xE9526B44A08C0085uLL - v10[1];
    if ( !v11 )
      return (unsigned int)sub_180369B1C(v9, a2, a4, a5);
    v13 = 0x44468CF2886D8EEBLL - *v10;
    if ( *v10 == 0x44468CF2886D8EEBLL )
      v13 = 0x99CFBD1DBACD028DuLL - v10[1];
    if ( !v13 )
      return (unsigned int)sub_180368088(v9, a4, a5);
    v14 = 0x4FE561C55F6942BBLL - *v10;
    if ( *v10 == 0x4FE561C55F6942BBLL )
      v14 = 0x5CF91298C9F75699LL - v10[1];
    if ( v14 )
      return (unsigned int)sub_180368E10(a1 - 24, a2, a4, a5);
    v15 = sub_180368088(v9, &stru_1805F69D8, &pv);
    if ( v15 >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      v15 = sub_180366B78(&v19, (__int64)L"HGCapabilities", (__int64)&off_1805D6320, v16, a4, a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      sub_180026244((__int64 *)&v19);
    }
  }
  else
  {
    v15 = sub_1800A91C4(v9, (__int64 *)&pv);
    if ( v15 >= 0 )
    {
      v15 = sub_180368E10(a1 - 24, pv, &stru_1805F47A8, &v19);
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, char *, __int64, __int64, _QWORD *))(*(_QWORD *)v19 + 40LL))(
                v19,
                &a2[*(unsigned __int16 *)a2],
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v15;
}
