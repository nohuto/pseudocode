/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x1800CC9E4
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x18004F1B4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CC974 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CC9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x1801D0C68 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  bool i; // zf
  __int64 result; // rax

  if ( a1[2] < a3 )
    a3 = a1[2];
  v5 = a5;
  if ( a3 < a5 )
    v5 = a3;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  for ( i = v5 == 0; ; i = v5 == 0 )
  {
    if ( i )
    {
      result = 0LL;
      goto LABEL_12;
    }
    if ( *(_WORD *)a1 != *a4 )
      break;
    a1 = (_QWORD *)((char *)a1 + 2);
    ++a4;
    --v5;
  }
  result = *(_WORD *)a1 < *a4 ? -1 : 1;
LABEL_12:
  if ( !(_DWORD)result )
  {
    if ( a3 >= a5 )
      return a3 != a5;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}
