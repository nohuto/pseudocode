/*
 * XREFs of ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x180315644
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803197AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180316AD0 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<CPlayToCharmSessionState *,CPlayToCharmSessionStateCompareHelper>::BinarySearchEx<CPlayToCharmSessionStateCompareHelper>(
        unsigned __int64 a1,
        __int64 a2,
        const struct CPlayToCharmSessionState **a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  _QWORD *v7; // rbp
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v7 = (_QWORD *)a1;
  v8 = -2147319765;
  if ( !v4 )
    return v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CPlayToCharmSessionStateCompareHelper::Compare(
            (CPlayToCharmSessionStateCompareHelper *)a1,
            *(const struct CPlayToCharmSessionState **)(*v7 + 8 * v11),
            *a3);
    a1 = (unsigned int)v12;
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( v12 >= 0 )
        v9 = v11;
      *a4 = v9;
      return v8;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)CPlayToCharmSessionStateCompareHelper::Compare(
                         (CPlayToCharmSessionStateCompareHelper *)a1,
                         *(const struct CPlayToCharmSessionState **)(*v7 + 8 * v11 - 8),
                         *a3) )
      break;
  }
  *a4 = v11;
  return v8;
}
