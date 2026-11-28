/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18012026C
 * Callers:
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180120380 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@@Z @ 0x18012111C (--$_Reallocate_grow_by@V_lambda_7f96eb1dcf99da5daec8c2467d2d5499_@@$$V@-$basic_string@GU-$char_t.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180122FEC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020DBF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *Src, __int64 a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbp
  __int64 v5; // rbx

  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v3 = *(_QWORD *)(a2 + 16) + 1LL;
  v4 = Src[2];
  if ( *(_QWORD *)(a2 + 16) != 6LL )
  {
    if ( Src[3] >= v3 )
    {
      if ( v3 < 8 && Src[3] >= 8uLL )
      {
        v5 = *Src;
        memcpy_0(Src, (const void *)*Src, 2 * v4 + 2);
        std::_Deallocate<16,0>(v5, 2LL * Src[3] + 2);
        Src[3] = 7LL;
      }
    }
    else
    {
      std::wstring::_Reallocate_grow_by<_lambda_7f96eb1dcf99da5daec8c2467d2d5499_,>(Src);
      Src[2] = v4;
    }
  }
  std::wstring::append(Src);
  std::wstring::append(Src);
  return Src;
}
