/*
 * XREFs of sub_1804A9C60 @ 0x1804A9C60
 * Callers:
 *     sub_1804A9E50 @ 0x1804A9E50 (sub_1804A9E50.c)
 *     sub_1804AAAB0 @ 0x1804AAAB0 (sub_1804AAAB0.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 *     sub_1804AA9AC @ 0x1804AA9AC (sub_1804AA9AC.c)
 *     sub_1804AB5F0 @ 0x1804AB5F0 (sub_1804AB5F0.c)
 *     sub_1804AC168 @ 0x1804AC168 (sub_1804AC168.c)
 */

__int64 __fastcall sub_1804A9C60(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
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
    v11 = *v10 - 0x4A9AEDC71E31CF5BLL;
    if ( *v10 == 0x4A9AEDC71E31CF5BLL )
      v11 = v10[1] + 0x16AD94BB5F73FF7BLL;
    if ( !v11 )
      return (unsigned int)sub_1804AC168(v9, a2, a4, a5);
    v13 = 0x44468CF2886D8EEBLL - *v10;
    if ( *v10 == 0x44468CF2886D8EEBLL )
      v13 = 0x99CFBD1DBACD028DuLL - v10[1];
    if ( !v13 )
      return (unsigned int)sub_1804AA9AC(v9, a4, a5);
    v14 = *v10 - 0x4FE561C55F6942BBLL;
    if ( *v10 == 0x4FE561C55F6942BBLL )
      v14 = v10[1] - 0x5CF91298C9F75699LL;
    if ( v14 )
      return (unsigned int)sub_1804AB5F0(a1 - 24, a2, a4, a5);
    v15 = sub_1804AA9AC(v9, &stru_1805F69D8, &pv);
    if ( v15 >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      v15 = sub_180366B78(&v19, (__int64)L"HomeGroupUserFolderCapabilities", (__int64)&off_1805D9DE0, v16, a4, a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      sub_180026244((__int64 *)&v19);
    }
  }
  else
  {
    v15 = sub_1800A91C4(v9, (__int64 *)&pv);
    if ( v15 >= 0 )
    {
      v15 = sub_1804AB5F0(a1 - 24, pv, &stru_1805F47A8, &v19);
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
