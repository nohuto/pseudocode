/*
 * XREFs of UrlpTransferString @ 0x1C0236440
 * Callers:
 *     RtlCookUrl @ 0x1C023527C (RtlCookUrl.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     UrlpAcceptCharFast @ 0x1C0176198 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C0235670 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0235E7C (UrlpFixupPostAcceptChar.c)
 *     UrlpInitializeContext @ 0x1C0235EC0 (UrlpInitializeContext.c)
 */

__int64 __fastcall UrlpTransferString(unsigned __int16 *a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int16 *v7; // rbp
  __int64 result; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-58h]
  PVOID v13[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  memset(v13, 0, 0x38uLL);
  v7 = &a1[v5];
  result = UrlpInitializeContext((__int64)a1, 2 * (unsigned __int16)v5, 32, 0, v12, (unsigned __int16 *)v13);
  if ( (int)result >= 0 )
  {
    v9 = 0LL;
    v10 = (unsigned __int64)(2 * v5 + 1) >> 1;
    if ( a1 > v7 )
      v10 = 0LL;
    if ( v10 )
    {
      do
      {
        UrlpAcceptChar(*a1, (__int64)v13);
        ++v9;
        ++a1;
      }
      while ( v9 != v10 );
    }
    UrlpFixupPostAcceptChar((__int64)v13);
    v11 = HIDWORD(v13[0]);
    if ( SHIDWORD(v13[0]) >= 0 )
    {
      *(_WORD *)a5 = 2 * LOWORD(v13[6]);
      UrlpAcceptCharFast(0, (__int64)v13);
      *(PVOID *)(a5 + 8) = v13[5];
      *(_WORD *)(a5 + 2) = 2 * WORD1(v13[6]);
      return 0LL;
    }
    else
    {
      if ( v13[5] )
        ExFreePoolWithTag(v13[5], 0);
      return v11;
    }
  }
  return result;
}
