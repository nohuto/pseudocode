/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180062C50
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18006180C (-GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x180063BBC (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  _WORD *v5; // r14
  size_t v6; // rbx
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // r13
  _QWORD *v15; // rsi
  size_t v16; // r8
  void *v18; // r13
  const struct std::nothrow_t *v19; // rdx
  _BYTE *v20; // rcx
  const struct std::nothrow_t *v21; // rdx
  size_t v22; // rcx
  void *v23; // rax

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlength_error("string too long");
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v5 + a2;
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v6 = v11;
    }
  }
  v13 = 2 * (v6 + 1);
  v14 = 0LL;
  if ( v6 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = -1LL;
  }
  else if ( v13 < 0x1000 )
  {
    if ( !v13 )
      goto LABEL_23;
    v15 = operator new(2 * (v6 + 1));
    goto LABEL_10;
  }
  v22 = v13 + 39;
  if ( v13 + 39 < v13 )
    v22 = -1LL;
  v23 = operator new(v22);
  if ( !v23 )
    goto LABEL_22;
  v15 = (_QWORD *)(((unsigned __int64)v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v15 - 1) = v23;
  while ( 1 )
  {
LABEL_10:
    v16 = 2LL * (_QWORD)v5;
    Src[3] = (void *)v6;
    Src[2] = v10;
    v10 = (char *)v15 + 2 * (_QWORD)v5;
    v6 = 2 * a5;
    v5 = (_WORD *)v15 + (_QWORD)v5 + a5;
    if ( v9 < 8 )
    {
      memcpy_0(v15, Src, v16);
      memcpy_0(v10, a4, v6);
      *v5 = (_WORD)v14;
      goto LABEL_12;
    }
    v18 = *Src;
    memcpy_0(v15, *Src, v16);
    memcpy_0(v10, a4, v6);
    v19 = (const struct std::nothrow_t *)(2 * v9 + 2);
    *v5 = 0;
    if ( (unsigned __int64)v19 < 0x1000 )
    {
      operator delete(v18, v19);
      goto LABEL_12;
    }
    v20 = (_BYTE *)*((_QWORD *)v18 - 1);
    v21 = (const struct std::nothrow_t *)(2 * v9 + 41);
    v14 = (_QWORD *)((_BYTE *)v18 - v20);
    if ( (unsigned __int64)(v14 - 1) <= 0x1F )
      break;
LABEL_22:
    _o__invalid_parameter_noinfo_noreturn(v20, v21);
    __debugbreak();
LABEL_23:
    v15 = v14;
  }
  operator delete(v20, v21);
LABEL_12:
  *Src = v15;
  return Src;
}
