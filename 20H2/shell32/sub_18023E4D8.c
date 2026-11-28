/*
 * XREFs of sub_18023E4D8 @ 0x18023E4D8
 * Callers:
 *     sub_180241730 @ 0x180241730 (sub_180241730.c)
 * Callees:
 *     sub_18001F7D0 @ 0x18001F7D0 (sub_18001F7D0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023E4D8(__int64 a1, const PROPVARIANT *a2)
{
  __int64 *v3; // rdi
  BOOL v4; // edx
  int v5; // ebx
  int *v6; // rcx
  int v7; // eax
  const PROPVARIANT *v8; // rax
  int v9; // eax
  int v10; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 *)(a1 + 120);
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = (int *)*v3;
    if ( *v3 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    v8 = (const PROPVARIANT *)sub_1800A0920((__int64)v6, v5);
    v9 = PropVariantCompareEx(a2, v8, PVCU_DEFAULT, 0);
    v4 = v9 == 0;
    ++v5;
  }
  while ( v9 );
  v10 = 0;
  if ( !v4 )
  {
    v10 = -2147024882;
    if ( *v3 || sub_18001F7D0(v3) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      v10 = PropVariantCopy(&pvarDest, a2);
      if ( v10 >= 0 )
      {
        v10 = sub_1800E067C(v3, &pvarDest);
        if ( v10 >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)v10;
}
