/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800B4D04
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800B4954 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BA38C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801047F0 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@111_N@Z @ 0x180268A7C (-GetEventTargetUrlImpl@AsimovEndpointConfig@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$ch.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_07b002202a580d07f308bf60d51244b2_@@_K2PEB_W2@Z @ 0x18016D7AC (--$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@-$basic_string@_W.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r12
  __int64 v7; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  _QWORD *v12; // rax
  char *v13; // rcx
  char *v14; // rdx
  size_t v15; // r8
  _QWORD *v17; // rax
  char *v18; // rdi
  unsigned __int64 v19; // r13
  char *v20; // r9
  char *v21; // rdx
  __int64 v22; // rdi
  char *v23; // [rsp+70h] [rbp+8h]

  v10 = a1[2];
  if ( v10 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  else
  {
    v7 = a5;
    v5 = v10 - a2;
    if ( v10 - a2 >= a3 )
      v5 = a3;
    v11 = a1[3];
    if ( v5 == a5 )
    {
      v12 = a1;
      if ( v11 >= 8 )
        v12 = (_QWORD *)*a1;
      v13 = (char *)v12 + 2 * a2;
      v14 = a4;
      v15 = 2 * a5;
LABEL_8:
      memmove_0(v13, v14, v15);
      return (__int64)a1;
    }
    v6 = v10 - a2 - v5;
    if ( a5 < v5 )
    {
      v17 = a1;
      a1[2] = a5 + v10 - v5;
      if ( v11 >= 8 )
        v17 = (_QWORD *)*a1;
      v18 = (char *)v17 + 2 * a2;
      memmove_0(v18, a4, 2 * a5);
      v15 = 2 * v6 + 2;
      v14 = &v18[2 * v5];
      v13 = &v18[2 * a5];
      goto LABEL_8;
    }
  }
  v19 = v7 - v5;
  if ( v7 - v5 <= v11 - v10 )
  {
    v20 = (char *)a1;
    a1[2] = v10 + v19;
    if ( v11 >= 8 )
      v20 = (char *)*a1;
    v23 = &v20[2 * a2];
    v21 = &v23[2 * v5];
    if ( &a4[2 * v7] <= v23 || a4 > &v20[2 * v10] )
    {
      v22 = v7;
    }
    else if ( v21 > a4 )
    {
      v22 = (v21 - a4) >> 1;
    }
    else
    {
      v22 = 0LL;
    }
    memmove_0(&v21[2 * v19], v21, 2 * v6 + 2);
    memmove_0(v23, a4, 2 * v22);
    memcpy_0(&v23[2 * v22], &a4[2 * v22 + 2 * v19], 2 * (v7 - v22));
    return (__int64)a1;
  }
  LOBYTE(v11) = 0;
  return std::wstring::_Reallocate_grow_by<_lambda_07b002202a580d07f308bf60d51244b2_,unsigned __int64,unsigned __int64,wchar_t const *,unsigned __int64>(
           (_DWORD)a1,
           (int)v7 - (int)v5,
           v11,
           a2,
           v5,
           (__int64)a4,
           v7);
}
