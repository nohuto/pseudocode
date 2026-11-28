/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045890
 * Callers:
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x1800274D4 (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F9FCC (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64 (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18003FE84 (std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Reallocate_grow_.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  char *v11; // rcx
  char *v12; // rdx
  size_t v13; // r8
  unsigned __int64 v15; // r12
  _QWORD *v16; // rax
  char *v17; // rdi
  unsigned __int64 v18; // r13
  char *v19; // r9
  char *v20; // rdx
  __int64 v21; // rdi
  char *v22; // [rsp+70h] [rbp+8h]

  v7 = a1[2];
  if ( v7 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v8 = v7 - a2;
  if ( v7 - a2 >= a3 )
    v8 = a3;
  v9 = a1[3];
  if ( v8 == a5 )
  {
    v10 = a1;
    if ( v9 >= 8 )
      v10 = (_QWORD *)*a1;
    v11 = (char *)v10 + 2 * a2;
    v12 = a4;
    v13 = 2 * a5;
LABEL_9:
    memmove_0(v11, v12, v13);
    return a1;
  }
  v15 = v7 - a2 - v8;
  if ( a5 < v8 )
  {
    v16 = a1;
    a1[2] = a5 + v7 - v8;
    if ( v9 >= 8 )
      v16 = (_QWORD *)*a1;
    v17 = (char *)v16 + 2 * a2;
    memmove_0(v17, a4, 2 * a5);
    v13 = 2 * v15 + 2;
    v12 = &v17[2 * v8];
    v11 = &v17[2 * a5];
    goto LABEL_9;
  }
  v18 = a5 - v8;
  if ( a5 - v8 <= v9 - v7 )
  {
    v19 = (char *)a1;
    a1[2] = v7 + v18;
    if ( v9 >= 8 )
      v19 = (char *)*a1;
    v22 = &v19[2 * a2];
    v20 = &v22[2 * v8];
    if ( &a4[2 * a5] <= v22 || a4 > &v19[2 * v7] )
    {
      v21 = a5;
    }
    else if ( v20 > a4 )
    {
      v21 = (v20 - a4) >> 1;
    }
    else
    {
      v21 = 0LL;
    }
    memmove_0(&v20[2 * v18], v20, 2 * v15 + 2);
    memmove_0(v22, a4, 2 * v21);
    memcpy_0(&v22[2 * v21], &a4[2 * v21 + 2 * v18], 2 * (a5 - v21));
    return a1;
  }
  LOBYTE(v9) = 0;
  return std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_(
           a1,
           a5 - v8,
           v9,
           a2,
           v8,
           (__int64)a4,
           a5);
}
