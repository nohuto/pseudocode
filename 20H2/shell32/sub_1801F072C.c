/*
 * XREFs of sub_1801F072C @ 0x1801F072C
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2958 @ 0x1801E2958 (sub_1801E2958.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1801F072C(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  LPITEMIDLIST v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    sub_1800863CC((__int64)&pv);
    v15 = 0;
    sub_180058D2C(&pv, 0LL);
    if ( (int)sub_180086AAC(v4, ppidl, (char **)&pv) >= 0 )
    {
      v6 = sub_1800487A4(v5, sub_1800C6820);
      v7 = (_DWORD *)v6[1];
      if ( *v7 > 5u )
      {
        if ( sub_1800483F8(v6[1], 0x200000000000LL) )
        {
          v11 = (__int64)sub_1800BAC84(&pv);
          v12 = a3;
          sub_1801E2958((__int64)v7, (unsigned __int8 *)dword_180614487, v8, v9, (void **)&v12, (const WCHAR **)&v11);
        }
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
}
