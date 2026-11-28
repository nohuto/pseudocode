/*
 * XREFs of IppFindWolContext @ 0x1C00D7D14
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1C008F4F4 (IppFillSortingElement.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00B19F0 (IpNlpSetInterfaceProperty.c)
 *     IppUpdateWolForAddress @ 0x1C00D75EC (IppUpdateWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00D762C (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00D7890 (IppAddWolForAddress.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

__int64 *__fastcall IppFindWolContext(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  unsigned __int16 v5; // r15
  unsigned int v7; // ebp
  unsigned __int8 v8; // di
  const void *v9; // r12

  v1 = *(__int64 **)(a1 + 8);
  v3 = v1 + 110;
  v4 = (__int64 *)v1[110];
  v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*v1 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v4 == v3 )
      return 0LL;
    v7 = *((_DWORD *)v4 + 17);
    v8 = 0;
    if ( v7 )
      break;
LABEL_8:
    v4 = (__int64 *)*v4;
  }
  v9 = **(const void ***)(a1 + 16);
  while ( memcmp((char *)&v4[2 * v8 + 4] + 4, v9, v5) )
  {
    if ( ++v8 >= v7 )
      goto LABEL_8;
  }
  return v4;
}
