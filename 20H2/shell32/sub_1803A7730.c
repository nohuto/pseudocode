/*
 * XREFs of sub_1803A7730 @ 0x1803A7730
 * Callers:
 *     sub_1803A7710 @ 0x1803A7710 (sub_1803A7710.c)
 *     sub_1803A7720 @ 0x1803A7720 (sub_1803A7720.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A4C44 @ 0x1803A4C44 (sub_1803A4C44.c)
 *     sub_1803A73C0 @ 0x1803A73C0 (sub_1803A73C0.c)
 *     sub_1803A7A7C @ 0x1803A7A7C (sub_1803A7A7C.c)
 *     sub_1803A8470 @ 0x1803A8470 (sub_1803A8470.c)
 *     sub_1803A9E7C @ 0x1803A9E7C (sub_1803A9E7C.c)
 */

__int64 __fastcall sub_1803A7730(__int64 a1, unsigned int a2, char a3)
{
  HSTRING v6; // rbx
  int v7; // esi
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  _BYTE v13[4]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF

  v14 = 0;
  v6 = 0LL;
  sub_1803A8470(&v15, a1 + 104, &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( a3 )
      a2 = v8 - 1;
    if ( a2 >= v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      sub_1803A4C44((__int64)v13);
      v7 = 0;
      v6 = *(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * a2);
      WindowsDeleteString(0LL);
      v9 = *(_DWORD *)(a1 + 72);
      if ( a2 < v9 - 1
        && (unsigned int)sub_1803A9E7C(
                           *(_QWORD *)(a1 + 88) + 8LL * a2,
                           8LL * (v9 - a2 - 1),
                           *(_QWORD *)(a1 + 88) + 8LL * (a2 + 1),
                           8LL * (v9 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v10 = *(_DWORD *)(a1 + 76);
        ++*(_DWORD *)(a1 + 120);
        if ( --*(_DWORD *)(a1 + 72) < v10 / 3 )
        {
          v11 = 1;
          if ( v10 - 1 >= v10 - v10 / 3 )
            v11 = v10 / 3;
          v7 = sub_1803A7A7C(a1, v10 - v11);
        }
      }
    }
  }
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1 )
      *(_DWORD *)(v15 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
  }
  WindowsDeleteString(v6);
  if ( v7 >= 0 )
    return (unsigned int)sub_1803A73C0();
  return (unsigned int)v7;
}
