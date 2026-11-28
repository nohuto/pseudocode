/*
 * XREFs of RssBuildHeap @ 0x1C00C791C
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C0258348 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C00C7AAC (RssCompareProcessors.c)
 */

__int64 __fastcall RssBuildHeap(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  unsigned __int8 v5; // bp
  unsigned __int8 v6; // bl
  __int64 v7; // r9
  __int64 v8; // r8
  _BYTE *v10; // rdi
  __int64 v11; // rcx
  char v12; // r15
  __int64 v13; // rdx
  int v14; // r14d
  unsigned __int8 v15; // bp
  char v16; // r13
  __int64 v17; // rax
  _BYTE *v18; // [rsp+28h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = a4;
  v6 = 1;
  v7 = a3;
  v8 = a2;
  if ( v5 > 1u )
  {
    v10 = (_BYTE *)(a1 + 1);
    v11 = 2LL;
    v18 = v10;
    do
    {
      v12 = *v10;
      v13 = (unsigned int)((v6 - 1) >> 31);
      LODWORD(v13) = (v6 - 1) % 2;
      result = (unsigned int)((v6 - 1) / 2);
      v14 = (v6 - 1) / 2;
      if ( v6 )
      {
        v15 = v6;
        do
        {
          LOBYTE(v11) = v12;
          v16 = *(_BYTE *)((unsigned __int8)v14 + a1);
          LOBYTE(v13) = v16;
          result = RssCompareProcessors(v11, v13, v8, v7);
          if ( !(_BYTE)result )
            break;
          v17 = v15;
          v15 = v14;
          *(_BYTE *)(v17 + a1) = v16;
          *(_BYTE *)((unsigned __int8)v14 + a1) = v12;
          v13 = (unsigned int)(((unsigned __int8)v14 - 1) >> 31);
          LODWORD(v13) = ((unsigned __int8)v14 - 1) % 2;
          result = (unsigned int)(((unsigned __int8)v14 - 1) / 2);
          LOBYTE(v14) = ((unsigned __int8)v14 - 1) / 2;
        }
        while ( v15 );
        v10 = v18;
        v11 = 2LL;
        v5 = a4;
      }
      ++v10;
      ++v6;
      v18 = v10;
    }
    while ( v6 < v5 );
  }
  return result;
}
