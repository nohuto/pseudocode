/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18025FC14
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180261078 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065988 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801E6FD4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall UpdateActiveToolIndex(void *Src, __int64 a2, char a3, __int64 a4)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r11
  _QWORD *v10; // r11
  void *v12[4]; // [rsp+20h] [rbp-48h] BYREF

  std::wstring::wstring(v12, Src);
  v7 = *(_QWORD **)a2;
  v8 = *(_QWORD **)a2;
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  if ( !*(_BYTE *)(v9 + 25) )
  {
    do
    {
      if ( (int)std::wstring::compare((_QWORD *)(v9 + 32), v12) >= 0 )
      {
        v7 = v10;
        v9 = *v10;
      }
      else
      {
        v9 = v10[2];
      }
    }
    while ( !*(_BYTE *)(v9 + 25) );
    v8 = *(_QWORD **)a2;
  }
  if ( v7 != v8 )
  {
    if ( (int)std::wstring::compare(v12, v7 + 4) >= 0 )
      goto LABEL_11;
    v8 = *(_QWORD **)a2;
  }
  v7 = v8;
LABEL_11:
  std::wstring::_Tidy(v12, 1, 0LL);
  if ( v7 == *(_QWORD **)a2 )
  {
    if ( a3 )
      *(_DWORD *)(a4 + 28) = 1;
  }
  else
  {
    *(_DWORD *)(a4 + 28) = *((_DWORD *)v7 + 16);
  }
  return 0LL;
}
