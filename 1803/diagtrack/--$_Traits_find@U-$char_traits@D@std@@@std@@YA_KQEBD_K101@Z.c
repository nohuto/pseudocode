/*
 * XREFs of ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18008C638
 * Callers:
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800A0224 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<char>>(__int64 a1, size_t a2, size_t a3, char *a4, size_t Size)
{
  const void *v8; // rcx
  size_t v9; // r14
  int v10; // edx
  size_t v11; // r8
  const void *v12; // rbx
  char *v13; // rax
  char *v14; // rbx

  if ( Size <= a2 && a3 <= a2 - Size )
  {
    if ( !Size )
      return a3;
    v8 = (const void *)(a3 + a1);
    v9 = a2 + a1 - Size;
    v10 = *a4;
    v11 = v9 + 1 - (_QWORD)v8;
    while ( 1 )
    {
      v13 = (char *)memchr(v8, v10, v11);
      v14 = v13;
      if ( !v13 )
        break;
      if ( !memcmp_0(v13, a4, Size) )
        return (__int64)&v14[-a1];
      v10 = *a4;
      v12 = v14 + 1;
      v11 = v9 + 1 - (_QWORD)v12;
      v8 = v12;
    }
  }
  return -1LL;
}
