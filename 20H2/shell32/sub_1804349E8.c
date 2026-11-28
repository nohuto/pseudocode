/*
 * XREFs of sub_1804349E8 @ 0x1804349E8
 * Callers:
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180218E58 @ 0x180218E58 (sub_180218E58.c)
 *     sub_18043682C @ 0x18043682C (sub_18043682C.c)
 */

__int64 __fastcall sub_1804349E8(_WORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _WORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbp
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  LPITEMIDLIST v12; // r14
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rcx
  LPITEMIDLIST v17[2]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR pszName[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v6 = a1;
  v7 = sub_180218E58(a1);
  if ( v7 > 0 )
  {
    v9 = v7;
    v11 = v7;
    v10 = 8LL * v7;
    v17[0] = 0LL;
    if ( is_mul_ok(v11, 8uLL) && (int)sub_1800A6D5C(v8, 64, v10, v17) >= 0 )
    {
      v12 = v17[0];
      *a3 = v17[0];
      if ( *v6 )
      {
        v13 = 0LL;
        do
        {
          if ( v13 >= v9 )
            break;
          sub_180055790(pszName, 260LL, (__int64)v6);
          sub_18043682C(a2, pszName);
          sub_1800BABF0(pszName, 0LL, v14, v17);
          v15 = -1LL;
          *((LPITEMIDLIST *)&v12->mkid.cb + v13) = v17[0];
          do
            ++v15;
          while ( v6[v15] );
          ++v4;
          v6 += v15 + 1;
          ++v13;
        }
        while ( *v6 );
      }
    }
  }
  return v4;
}
