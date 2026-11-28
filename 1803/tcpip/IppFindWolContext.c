/*
 * XREFs of IppFindWolContext @ 0x1C015B3E4
 * Callers:
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C014A440 (IppPreProcessSetInterfaceProperty.c)
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C015CAEC (IppUpdateWolForAddress.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

__int64 *__fastcall IppFindWolContext(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  unsigned __int16 v5; // r15
  unsigned int v6; // ebp
  unsigned __int8 v7; // di
  const void *v8; // r12

  v1 = *(__int64 **)(a1 + 8);
  v3 = v1 + 110;
  v4 = (__int64 *)v1[110];
  v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*v1 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v4 == v3 )
      return 0LL;
    v6 = *((_DWORD *)v4 + 17);
    v7 = 0;
    if ( v6 )
      break;
LABEL_6:
    v4 = (__int64 *)*v4;
  }
  v8 = **(const void ***)(a1 + 16);
  while ( memcmp((char *)&v4[2 * v7 + 4] + 4, v8, v5) )
  {
    if ( ++v7 >= v6 )
      goto LABEL_6;
  }
  return v4;
}
