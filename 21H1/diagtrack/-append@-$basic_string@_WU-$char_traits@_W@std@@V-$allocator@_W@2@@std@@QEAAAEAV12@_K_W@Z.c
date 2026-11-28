/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180061390
 * Callers:
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180061B2C (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061C84 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180062040 (--$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_view.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z @ 0x180107C64 (--R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, unsigned __int64 a2, __int16 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v5; // r14
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // r15
  char *v14; // rdi
  unsigned __int64 i; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  _WORD *v19; // rdi
  unsigned __int64 j; // rcx
  __int64 v21; // rdi
  size_t v22; // rcx
  void *v23; // rax
  __int64 v24; // rdx

  v3 = Src[3];
  v5 = Src[2];
  if ( a2 > v3 - v5 )
  {
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
      std::_Xlength_error("string too long");
    v9 = (v5 + a2) | 7;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v8 = v10 + v3;
        if ( v9 >= v10 + v3 )
          v8 = v9;
      }
    }
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v12 = 2 * (v8 + 1);
    if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    {
      v12 = -1LL;
    }
    else if ( v12 < 0x1000 )
    {
      if ( v12 )
        v13 = (char *)operator new(2 * (v8 + 1));
      else
        v13 = 0LL;
LABEL_11:
      Src[3] = v8;
      Src[2] = v5 + a2;
      if ( v3 >= 8 )
      {
        v21 = *Src;
        _lambda_a3050a43f3157934f354774ab3dd2e02_::operator()(v11, v13, *Src, v5, a2, a3);
        std::_Deallocate<16,0>(v21, 2 * v3 + 2);
      }
      else
      {
        memcpy_0(v13, Src, 2 * v5);
        v14 = &v13[2 * v5];
        if ( a2 )
        {
          for ( i = a2; i; --i )
          {
            *(_WORD *)v14 = a3;
            v14 += 2;
          }
        }
        *(_WORD *)&v13[2 * v5 + 2 * a2] = 0;
      }
      *Src = v13;
      return Src;
    }
    v22 = v12 + 39;
    if ( v12 + 39 < v12 )
      v22 = -1LL;
    v23 = operator new(v22);
    if ( !v23 )
    {
      _o__invalid_parameter_noinfo_noreturn(v11, v24);
      __debugbreak();
      JUMPOUT(0x180061571LL);
    }
    v13 = (char *)(((unsigned __int64)v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v13 - 1) = v23;
    goto LABEL_11;
  }
  v17 = v5 + a2;
  v18 = Src;
  Src[2] = v17;
  if ( v3 >= 8 )
    v18 = (_QWORD *)*Src;
  v19 = (_WORD *)v18 + v5;
  if ( a2 )
  {
    for ( j = a2; j; --j )
      *v19++ = a3;
  }
  *((_WORD *)v18 + v17) = 0;
  return Src;
}
