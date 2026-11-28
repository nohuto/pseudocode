/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B6068
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801B52B4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B52B4.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B56E0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B56E0.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
        int ***a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  _WORD *v7; // r8
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rax
  bool i; // zf
  int v13; // ecx
  int v14; // eax
  int **v15; // rdx
  int *v16; // rax
  unsigned int v17; // r10d
  int v18; // r8d
  unsigned int v19; // eax
  int v20; // eax
  int v21; // r8d

  if ( *(_DWORD *)(a3 + 80) )
    goto LABEL_21;
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v7 = (_WORD *)a4;
  else
    v7 = *(_WORD **)a4;
  v8 = *(unsigned int *)(a4 + 16);
  v9 = (_QWORD *)(a3 + 144);
  v10 = -1LL;
  if ( *(_QWORD *)(a3 + 160) != -1LL )
    v10 = *(_QWORD *)(a3 + 160);
  if ( *(_QWORD *)(a3 + 168) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v11 = *(unsigned int *)(a4 + 16);
  if ( v10 < v8 )
    v11 = v10;
  for ( i = v11 == 0; ; i = --v11 == 0 )
  {
    if ( i )
    {
      v13 = 0;
      goto LABEL_16;
    }
    if ( *(_WORD *)v9 != *v7 )
      break;
    v9 = (_QWORD *)((char *)v9 + 2);
    ++v7;
  }
  v13 = *(_WORD *)v9 < *v7 ? -1 : 1;
LABEL_16:
  v14 = v10 != v8;
  if ( v10 < v8 )
    v14 = -1;
  if ( v13 )
    v14 = v13;
  if ( v14 )
  {
LABEL_21:
    v15 = *a1;
    v16 = **a1;
    if ( a2 > 5u && (++*v16, v16 = *v15, a2 > 0xFFu) )
      *v16 += 2;
    else
      ++*v16;
    v17 = *(_DWORD *)(a4 + 16);
    v18 = **v15;
    if ( v17 >> 7 )
    {
      if ( *(_DWORD *)(a4 + 16) >> 14 )
      {
        v19 = *(_DWORD *)(a4 + 16) >> 21;
        if ( v19 )
          v20 = 5 - (v19 < 0x80);
        else
          v20 = 3;
        v21 = v20 + v18;
      }
      else
      {
        v21 = v18 + 2;
      }
    }
    else
    {
      v21 = v18 + 1;
    }
    **v15 = v21;
    **v15 += 2 * v17;
  }
  return 0;
}
