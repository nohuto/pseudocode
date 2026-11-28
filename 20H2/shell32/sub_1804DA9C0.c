/*
 * XREFs of sub_1804DA9C0 @ 0x1804DA9C0
 * Callers:
 *     sub_1804DD164 @ 0x1804DD164 (sub_1804DD164.c)
 *     sub_1804DD490 @ 0x1804DD490 (sub_1804DD490.c)
 * Callees:
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_180093494 @ 0x180093494 (sub_180093494.c)
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_180569ED8 @ 0x180569ED8 (sub_180569ED8.c)
 */

__int64 __fastcall sub_1804DA9C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int16 *v6; // rax
  WCHAR v7[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 2147500035LL;
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 1016);
    if ( v5 && (*(_BYTE *)v5 & 8) != 0 )
    {
      result = sub_180569ED8(*(_QWORD *)(v5 + 40));
    }
    else
    {
      if ( (int)sub_180093494(v7) < 0
        || v7[0] && (v6 = sub_1800932F8(), !sub_18006E244(v7, (const WCHAR *)v6))
        || !sub_1800C48EC(a1 - 32) )
      {
LABEL_11:
        result = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5500, a2);
        if ( (int)result >= 0 )
          return 1LL;
        return result;
      }
      result = sub_180566B88(*(_QWORD *)(a1 + 1008), a2);
    }
    if ( (int)result >= 0 )
      return result;
    goto LABEL_11;
  }
  return result;
}
