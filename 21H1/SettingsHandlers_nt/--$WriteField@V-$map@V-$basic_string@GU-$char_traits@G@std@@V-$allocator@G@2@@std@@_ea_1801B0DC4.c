/*
 * XREFs of ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801B0DC4
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801AE268 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801AE268.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801B1A94 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B1A94.c)
 */

int *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        int ***a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  int **v4; // rdx
  int **v6; // rdx
  unsigned int v7; // r8d
  int *result; // rax
  int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // ecx
  int v13; // edx
  __int64 **v14; // rdi
  __int64 *i; // rbx
  __int64 *v16; // rdx
  __int64 *v17; // r10
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  unsigned int v22; // r9d
  int **v23; // r8
  int *v24; // rcx
  int v25; // edx
  int v26; // eax
  int v27; // edx
  int *v28; // rcx
  int **v29; // [rsp+20h] [rbp-18h] BYREF
  char v30; // [rsp+28h] [rbp-10h]

  v4 = *a1;
  ++***a1;
  ++**v4;
  v6 = *a1;
  v7 = (unsigned int)a4[1] >> 7;
  ++***a1;
  ++**v6;
  result = *v6;
  v9 = **v6;
  if ( v7 )
  {
    v10 = v7 >> 7;
    if ( v10 )
    {
      v11 = v10 >> 7;
      if ( v11 )
        v12 = 5 - (v11 < 0x80);
      else
        v12 = 3;
      v13 = v12 + v9;
    }
    else
    {
      v13 = v9 + 2;
    }
  }
  else
  {
    v13 = v9 + 1;
  }
  *result = v13;
  v14 = *a4;
  i = **a4;
  while ( i != (__int64 *)v14 )
  {
    v16 = i;
    v17 = i;
    if ( !*((_BYTE *)i + 25) )
    {
      v18 = (__int64 **)i[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        v20 = (__int64 *)i[1];
        while ( !*((_BYTE *)v20 + 25) )
        {
          v21 = v20;
          if ( i != (__int64 *)v20[2] )
            break;
          v20 = (__int64 *)v20[1];
          i = v21;
        }
        i = v20;
      }
      else
      {
        v19 = *v18;
        for ( i = (__int64 *)i[2]; !*((_BYTE *)v19 + 25); v19 = (__int64 *)*v19 )
          i = v19;
      }
    }
    v22 = *((_DWORD *)v16 + 12);
    v23 = *a1;
    v24 = **a1;
    v25 = *v24;
    if ( v22 >> 7 )
    {
      if ( v22 >> 14 )
      {
        if ( v22 >> 21 )
          v26 = 5 - (v22 >> 21 < 0x80);
        else
          v26 = 3;
        v27 = v26 + v25;
      }
      else
      {
        v27 = v25 + 2;
      }
    }
    else
    {
      v27 = v25 + 1;
    }
    *v24 = v27;
    v28 = *v23;
    v30 = 0;
    *v28 += 2 * v22;
    v29 = *a1;
    result = (int *)bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionsCache>(
                      &v29,
                      v17 + 8);
  }
  return result;
}
