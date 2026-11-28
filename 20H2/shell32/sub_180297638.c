/*
 * XREFs of sub_180297638 @ 0x180297638
 * Callers:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 *     sub_180298210 @ 0x180298210 (sub_180298210.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 *     sub_18029709C @ 0x18029709C (sub_18029709C.c)
 *     sub_180298074 @ 0x180298074 (sub_180298074.c)
 */

__int64 __fastcall sub_180297638(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // ebp
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  VARIANT *v7; // r14
  _DWORD *v8; // r15
  __int64 v9; // r12
  VARIANT *varIn; // [rsp+20h] [rbp-48h] BYREF
  ULONG pulRet[2]; // [rsp+28h] [rbp-40h] BYREF

  v4 = sub_180298074(a1, &stru_1805F5A80, &varIn, pulRet);
  if ( v4 >= 0 )
  {
    v5 = pulRet[0];
    if ( a2 )
    {
      v4 = sub_18020F1A4(v3, 64, 4LL * (pulRet[0] - 1) + 16, pulRet);
      if ( v4 >= 0 )
      {
        v6 = *(_DWORD **)pulRet;
        **(_DWORD **)pulRet = v5;
        v6[2] = -1;
        if ( v5 )
        {
          v7 = varIn;
          v8 = v6 + 3;
          v9 = v5;
          do
          {
            VariantToUInt32(v7++, pulRet);
            *v8++ = pulRet[0];
            v6[1] |= pulRet[0];
            v6[2] &= pulRet[0];
            --v9;
          }
          while ( v9 );
        }
        *(_DWORD *)a2 = 1;
        *(_QWORD *)(a2 + 8) = v6;
      }
    }
    sub_18029709C((void **)&varIn, v5);
  }
  return (unsigned int)v4;
}
