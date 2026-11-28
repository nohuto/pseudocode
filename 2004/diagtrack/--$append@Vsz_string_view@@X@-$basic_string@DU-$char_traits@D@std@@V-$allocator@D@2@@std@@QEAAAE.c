/*
 * XREFs of ??$append@Vsz_string_view@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBVsz_string_view@@@Z @ 0x180079C2C
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180078C1C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18001604C (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

const void **__fastcall std::string::append<sz_string_view,void>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  unsigned __int64 Size; // xmm0_8
  bool v6; // cf
  _BYTE *v7; // rsi

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a1;
  Size = _mm_srli_si128(Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator, 8).m128i_u64[0];
  if ( Size > *(_QWORD *)(a1 + 24) - v3 )
    return std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
             (const void **)a1,
             Size,
             a3,
             Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator,
             Size);
  v6 = *(_QWORD *)(a1 + 24) < 0x10uLL;
  *(_QWORD *)(a1 + 16) = v3 + Size;
  v7 = (_BYTE *)a1;
  if ( !v6 )
    v7 = *(_BYTE **)a1;
  memmove_0(&v7[v3], Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator, Size);
  v7[v3 + Size] = 0;
  return (const void **)v4;
}
