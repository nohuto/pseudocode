/*
 * XREFs of ??R_lambda_2b70dce17ee1239412236ff821cd936e_@@QBEXQAGQBGIIG@Z @ 0x69987A63
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8 (--$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@-$basic_string@GU-$char_tr.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __stdcall _lambda_2b70dce17ee1239412236ff821cd936e_::operator()(
        char *a1,
        void *Src,
        int a3,
        unsigned int a4,
        int a5)
{
  char *v5; // edi
  char *v6; // edi
  int i; // ecx
  int result; // eax
  size_t v9; // [esp-4h] [ebp-10h]

  LODWORD(v9) = 2 * a3;
  memcpy(a1, Src, v9);
  v5 = &a1[2 * a3];
  if ( a4 )
  {
    memset(v5, 0, 4 * (a4 >> 1));
    v6 = &v5[4 * (a4 >> 1)];
    for ( i = a4 & 1; i; --i )
    {
      *(_WORD *)v6 = 0;
      v6 += 2;
    }
  }
  result = a4 + a3;
  *(_WORD *)&a1[2 * a4 + 2 * a3] = 0;
  return result;
}
