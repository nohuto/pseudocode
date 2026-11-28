/*
 * XREFs of sub_1802EACD0 @ 0x1802EACD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802EC93C @ 0x1802EC93C (sub_1802EC93C.c)
 *     sub_1802ECCAC @ 0x1802ECCAC (sub_1802ECCAC.c)
 *     sub_1802ECF3C @ 0x1802ECF3C (sub_1802ECF3C.c)
 *     sub_1802ED30C @ 0x1802ED30C (sub_1802ED30C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EACD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  int v7; // edx
  _DWORD *v8; // rsi
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch]
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806231D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
  ppv = 0LL;
  v5 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 64), 0LL, &stru_1805F4748, &ppv);
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v7 = *(_DWORD *)(a1 + 124);
    v8 = (_DWORD *)(a1 + 128);
    if ( v7 > *(_DWORD *)(a1 + 100) || *v8 > *(_DWORD *)(a1 + 104) )
    {
      v5 = sub_1802ECCAC(a1, v7, *v8, (unsigned int)pszPath, a1 + 144, 0LL);
      if ( v5 >= 0 )
      {
        v5 = sub_1802ED30C(a1, 1, (_DWORD)ppv, *(_DWORD *)pszPath, *(_DWORD *)(a1 + 144));
        if ( v5 >= 0 )
        {
          v5 = sub_1802EC93C(a1, *(unsigned int *)pszPath, &v18);
          if ( v5 >= 0 )
          {
            *(_QWORD *)(a1 + 100) = *(_QWORD *)(a1 + 124);
            *(_OWORD *)(a1 + 108) = v18;
          }
        }
      }
    }
    else
    {
      v5 = 0;
      v18 = *(_OWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 140) = 1;
    }
    v9 = sub_18001124C(a1);
    v4 = 2147500036LL;
    if ( !v9 )
      v5 = -2147467260;
    if ( v5 >= 0 )
    {
      v10 = *v8;
      v11 = *(_DWORD *)(a1 + 124);
      v17 = v18;
      *(_DWORD *)pszPath = v11;
      v15 = v10;
      PathAddBackslashW_0(pszPath);
      v12 = (_DWORD *)(a1 + 148);
      v5 = sub_1802ECCAC(
             a1,
             DWORD2(v17) - (int)v17,
             HIDWORD(v17) - DWORD1(v17),
             (unsigned int)pszPath,
             a1 + 148,
             a1 + 152);
      if ( v5 >= 0 )
      {
        if ( *v12 == *(_DWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 140) = 1;
          *(_DWORD *)(a1 + 144) = 0;
          sub_1802ECF3C(a1);
        }
        else
        {
          v5 = sub_1802ED30C(a1, 0, (_DWORD)ppv, *(_DWORD *)pszPath, *v12);
        }
      }
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180620E70, v6, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
  *(_DWORD *)(a1 + 156) = v5 >= 0;
  sub_1800E2310((__int64 *)&ppv);
  return 0LL;
}
