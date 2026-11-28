/*
 * XREFs of sub_1800FB304 @ 0x1800FB304
 * Callers:
 *     sub_1800FB090 @ 0x1800FB090 (sub_1800FB090.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_180275DAC @ 0x180275DAC (sub_180275DAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FB304(__int64 a1)
{
  unsigned __int16 v1; // r8
  WCHAR v2; // dx
  WCHAR sz; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !a1 )
    return v1;
  v2 = *(_WORD *)a1;
  if ( *(_WORD *)a1 == 92 )
  {
    v2 = 92;
    if ( *(_WORD *)(a1 + 2) != 92 || *(_DWORD *)(a1 + 4) != 6029375 )
    {
LABEL_4:
      if ( (unsigned __int16)(v2 - 65) > 0x19u )
        return v1;
      goto LABEL_5;
    }
    a1 += 8LL;
    v2 = *(_WORD *)a1;
  }
  if ( (unsigned __int16)(v2 - 97) > 0x19u )
    goto LABEL_4;
LABEL_5:
  if ( *(_WORD *)(a1 + 2) == 58 && (!*(_WORD *)(a1 + 4) || *(_DWORD *)(a1 + 4) == 92) )
  {
    sz = v2;
    CharLowerBuffW(&sz, 1u);
    return sz;
  }
  return v1;
}
