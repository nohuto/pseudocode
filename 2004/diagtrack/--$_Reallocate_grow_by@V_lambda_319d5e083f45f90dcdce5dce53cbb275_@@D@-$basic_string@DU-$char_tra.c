/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x180017074
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180016D78 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800172F0 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18012A450 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 * Callees:
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x18001615C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

const void **__fastcall std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(
        const void **Src,
        __int64 a2,
        __int64 a3,
        char a4)
{
  size_t v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  const void *v13; // rbx
  const void **result; // rax

  v4 = (size_t)Src[2];
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
    std::string::_Xlen();
  v8 = (unsigned __int64)Src[3];
  v9 = (v4 + 1) | 0xF;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v5 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v5 = (v4 + 1) | 0xF;
    }
  }
  v11 = std::allocator<char>::allocate(v9, v5 + 1);
  Src[2] = (const void *)(v4 + 1);
  v12 = v11;
  Src[3] = (const void *)v5;
  if ( v8 < 0x10 )
  {
    memcpy_0(v11, Src, v4);
    *((_BYTE *)v12 + v4) = a4;
    *((_BYTE *)v12 + v4 + 1) = 0;
  }
  else
  {
    v13 = *Src;
    memcpy_0(v11, *Src, v4);
    *((_BYTE *)v12 + v4) = a4;
    *((_BYTE *)v12 + v4 + 1) = 0;
    std::_Deallocate<16,0>(v13, v8 + 1);
  }
  result = Src;
  *Src = v12;
  return result;
}
