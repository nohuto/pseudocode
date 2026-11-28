/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSignatureRequest@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18006D08C
 * Callers:
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D24C (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$ve.c)
 *     ??$emplace_back@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D3C0 (--$emplace_back@AEA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_KAEB_N.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::SignatureRequest *,Microsoft::Diagnostics::SignatureRequest *,std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        _BYTE *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v3; // r10
  _BYTE *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 8;
      v4 = a3 + 32;
      v5 = a1 - a3 - 32;
      do
      {
        *a3 = v4[v5];
        *((_QWORD *)v4 - 1) = 0LL;
        *(_QWORD *)v4 = 0LL;
        *(_OWORD *)(v4 - 24) = *(_OWORD *)v3;
        *(_OWORD *)(v4 - 8) = *((_OWORD *)v3 + 1);
        *((_QWORD *)v3 + 2) = 0LL;
        *((_QWORD *)v3 + 3) = 7LL;
        *(_WORD *)v3 = 0;
        *((_QWORD *)v4 + 1) = *((_QWORD *)v3 + 4);
        v4[16] = v3[40];
        a3 += 56;
        v7 = (__int64)a3;
        v4 += 56;
        v3 += 56;
      }
      while ( &v4[v5] != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>>(v8, v7);
    throw;
  }
  return a3;
}
