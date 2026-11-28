/*
 * XREFs of ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x1800675A4
 * Callers:
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@K@Z @ 0x18006BF68 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800B2D18 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 * Callees:
 *     memchr_0 @ 0x18002E163 (memchr_0.c)
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<char>>(__int64 a1, size_t a2, size_t a3, char *a4, size_t Size)
{
  int v8; // r15d
  const void *v9; // rbx
  size_t v10; // r14
  char *v11; // rax
  char *v12; // rbx

  if ( Size <= a2 && a3 <= a2 - Size )
  {
    if ( !Size )
      return a3;
    v8 = *a4;
    v9 = (const void *)(a1 + a3);
    v10 = a2 + a1 - Size;
    while ( 1 )
    {
      v11 = (char *)memchr_0(v9, v8, v10 + 1 - (_QWORD)v9);
      v12 = v11;
      if ( !v11 )
        break;
      if ( !memcmp_0(v11, a4, Size) )
        return (__int64)&v12[-a1];
      v9 = v12 + 1;
    }
  }
  return -1LL;
}
