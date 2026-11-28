/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x18019C94C
 * Callers:
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800F2A38 (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800F38C4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K2PEBD2@Z @ 0x18018DA08 (--$_Reallocate_grow_by@V_lambda_16d2cb92461ac9818af78a76c749bd7f_@@_K_KPEBD_K@-$basic_string@DU-.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

const void **__fastcall std::string::replace(
        _QWORD *Src,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        size_t Size)
{
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  _QWORD *v13; // rax
  char *v14; // rcx
  size_t v15; // r8
  char *v16; // rdx
  unsigned __int64 v18; // r12
  _QWORD *v19; // rax
  char *v20; // rbx
  size_t v21; // r15
  char *v22; // r8
  char *v23; // r13
  char *v24; // rdx
  size_t v25; // rbx

  std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, a2);
  v10 = Src[2];
  v11 = Src[3];
  v12 = v10 - a2;
  if ( v10 - a2 >= a3 )
    v12 = a3;
  if ( v12 == Size )
  {
    v13 = Src;
    if ( v11 >= 0x10 )
      v13 = (_QWORD *)*Src;
    v14 = (char *)v13 + a2;
    v15 = Size;
    v16 = a4;
LABEL_7:
    memmove_0(v14, v16, v15);
    return (const void **)Src;
  }
  v18 = v10 - a2 - v12;
  if ( Size < v12 )
  {
    v19 = Src;
    Src[2] = Size + v10 - v12;
    if ( v11 >= 0x10 )
      v19 = (_QWORD *)*Src;
    v20 = (char *)v19 + a2;
    memmove_0((char *)v19 + a2, a4, Size);
    v16 = &v20[v12];
    v14 = &v20[Size];
    v15 = v18 + 1;
    goto LABEL_7;
  }
  v21 = Size - v12;
  if ( Size - v12 <= v11 - v10 )
  {
    v22 = (char *)Src;
    Src[2] = v21 + v10;
    if ( v11 >= 0x10 )
      v22 = (char *)*Src;
    v23 = &v22[a2];
    v24 = &v23[v12];
    if ( &a4[Size] <= v23 || a4 > &v22[v10] )
    {
      v25 = Size;
    }
    else if ( v24 > a4 )
    {
      v25 = v24 - a4;
    }
    else
    {
      v25 = 0LL;
    }
    memmove_0(&v24[v21], v24, v18 + 1);
    memmove_0(v23, a4, v25);
    memcpy_0(&v23[v25], &a4[v25 + v21], Size - v25);
    return (const void **)Src;
  }
  return std::string::_Reallocate_grow_by<_lambda_16d2cb92461ac9818af78a76c749bd7f_,unsigned __int64,unsigned __int64,char const *,unsigned __int64>(
           (const void **)Src,
           Size - v12,
           v9,
           a2,
           v12,
           a4,
           Size);
}
