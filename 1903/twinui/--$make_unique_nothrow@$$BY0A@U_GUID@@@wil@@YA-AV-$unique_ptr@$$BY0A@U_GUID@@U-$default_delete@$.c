/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180187014
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *__fastcall wil::make_unique_nothrow<_GUID [0]>(
        wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *result,
        unsigned __int64 _Size)
{
  unsigned __int64 v3; // rsi
  _GUID *v4; // rax
  _GUID *v5; // rbx
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *v6; // rax

  v3 = 16 * _Size;
  if ( !is_mul_ok(_Size, 0x10uLL) )
    v3 = -1LL;
  v4 = (_GUID *)operator new[](v3, &std::nothrow);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  v6 = result;
  result->__ptr_.__value_ = v5;
  return v6;
}
