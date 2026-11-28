/*
 * XREFs of ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z @ 0x180036138
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1_N@Z @ 0x180005C20 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___ @ 0x1800346F8 (std--search_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short______.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSeqeunce(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  unsigned __int16 *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  char *v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1[2];
  v6 = a1;
  if ( a3 >= v5 )
    return -1LL;
  v7 = (__int64 *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v7 = *(__int64 **)a2;
  v8 = (unsigned __int16 *)v7 + *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(unsigned __int16 **)a2;
  v9 = v6;
  if ( v6[3] >= 8uLL )
    v9 = (_QWORD *)*v6;
  v10 = (__int64)v9 + 2 * v5;
  v11 = v6;
  if ( v6[3] >= 8uLL )
    v11 = (_QWORD *)*v6;
  std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___(
    &v14,
    (__int64)v11 + 2 * a3,
    v10,
    a2,
    v8);
  v12 = v6;
  if ( v6[3] >= 8uLL )
    v12 = (_QWORD *)*v6;
  if ( v14 == (char *)v12 + 2 * v6[2] )
    return -1LL;
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  return (v14 - (char *)v6) >> 1;
}
