/*
 * XREFs of ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801B3DB4
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801B2B18 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B37D0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B37D0.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
        int ***a1,
        unsigned __int16 a2,
        __int64 a3,
        int *a4)
{
  int **v5; // rdx
  int *v6; // rax
  int *v7; // rdx
  int v8; // r8d
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // ecx

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_DWORD *)(a3 + 96) )
  {
    v5 = *a1;
    v6 = **a1;
    if ( a2 > 5u && (++*v6, v6 = *v5, a2 > 0xFFu) )
      *v6 += 2;
    else
      ++*v6;
    v7 = *v5;
    v8 = *v7;
    if ( ((2 * *a4) ^ (unsigned int)(*a4 >> 31)) >> 7 )
    {
      if ( ((2 * *a4) ^ (unsigned int)(*a4 >> 31)) >> 14 )
      {
        v9 = ((2 * *a4) ^ (unsigned int)(*a4 >> 31)) >> 21;
        if ( v9 )
          v10 = ((v9 | 0x500000000uLL) - 128) >> 32;
        else
          v10 = 3;
        v11 = v8 + v10;
      }
      else
      {
        v11 = v8 + 2;
      }
      *v7 = v11;
    }
    else
    {
      *v7 = v8 + 1;
    }
  }
  return 0;
}
