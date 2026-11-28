/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180026C40
 * Callers:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180023CF8 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180023EC4 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800417A4 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180096190 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180026A60 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180026B20 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 */

const void **__fastcall std::string::assign(_QWORD *a1, char *Src, size_t Size)
{
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  unsigned __int64 v9; // rax
  void *v10; // rcx
  _BYTE *v11; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_5;
  v6 = a1[3];
  v7 = v6 >= 0x10 ? (char *)*a1 : (char *)a1;
  if ( Src < v7 )
    goto LABEL_5;
  if ( v6 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v5[2] <= Src )
  {
LABEL_5:
    if ( Size == -1LL )
      std::_Xlength_error("string too long");
    v8 = v5[3];
    if ( v8 >= Size )
    {
      if ( Size )
        goto LABEL_8;
      v5[2] = 0LL;
      if ( v8 < 0x10 )
        v14 = v5;
      else
        v14 = (_BYTE *)*v5;
      *v14 = 0;
    }
    else
    {
      std::string::_Copy((const void **)v5, Size, v5[2]);
      if ( Size )
      {
LABEL_8:
        v9 = v5[3];
        if ( v9 < 0x10 )
          v10 = v5;
        else
          v10 = (void *)*v5;
        if ( Size )
        {
          memcpy_0(v10, Src, Size);
          v9 = v5[3];
        }
        v5[2] = Size;
        if ( v9 < 0x10 )
          v11 = v5;
        else
          v11 = (_BYTE *)*v5;
        v11[Size] = 0;
      }
    }
    return (const void **)v5;
  }
  if ( v6 < 0x10 )
    v13 = v5;
  else
    v13 = (_BYTE *)*v5;
  return std::string::assign((const void **)v5, (const void **)v5, Src - v13, Size);
}
