/*
 * XREFs of UrlpTransferString @ 0x1C02320B0
 * Callers:
 *     RtlCookUrl @ 0x1C0230ED8 (RtlCookUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C014BB00 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C02312F8 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0231AF8 (UrlpFixupPostAcceptChar.c)
 *     UrlpInitializeContext @ 0x1C0231B3C (UrlpInitializeContext.c)
 */

__int64 __fastcall UrlpTransferString(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // r14
  __int64 result; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // ebx
  __int64 v11; // [rsp+20h] [rbp-50h]
  _OWORD v12[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v14 = 0LL;
  v5 = (unsigned __int16 *)a1;
  memset(v12, 0, sizeof(v12));
  v6 = a1 + 2LL * a2;
  *(_OWORD *)P = 0LL;
  result = UrlpInitializeContext(a1, 2 * a2, 32, 0, v11, (__int64)v12);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v9 = (v6 - (unsigned __int64)v5 + 1) >> 1;
    if ( (unsigned __int64)v5 > v6 )
      v9 = 0LL;
    if ( v9 )
    {
      do
      {
        UrlpAcceptChar(*v5, (__int64)v12);
        ++v8;
        ++v5;
      }
      while ( v8 != v9 );
    }
    UrlpFixupPostAcceptChar((__int64)v12);
    v10 = DWORD1(v12[0]);
    if ( (SDWORD1(v12[0]) & 0x80000000) == 0 )
    {
      *(_WORD *)a5 = 2 * v14;
      UrlpAcceptCharFast(0, (__int64)v12);
      *(PVOID *)(a5 + 8) = P[1];
      *(_WORD *)(a5 + 2) = 2 * WORD1(v14);
      return 0LL;
    }
    else
    {
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      return v10;
    }
  }
  return result;
}
