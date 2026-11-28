/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801079C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r14
  __int16 v3; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128i *FullyQualifiedName; // rax
  __m128i v15; // xmm0
  unsigned __int64 v16; // xmm0_8
  void *v17; // rbp
  const void *v18; // rdx
  __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  size_t v22; // rcx
  _QWORD *v23; // rax
  const void *v24; // rdx
  _QWORD *v25; // rbp
  void *Src[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = (unsigned __int64)a1;
  v6 = a1[119] + 1LL;
  if ( v6 > *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a1 + 48LL))(a1) + 32) )
  {
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v5, v27);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 48LL))(v5);
    v10 = *(_QWORD *)(v7 + 32);
    v11 = (_QWORD *)(v7 + 16);
    if ( v11[3] >= 8uLL )
      v11 = (_QWORD *)*v11;
    if ( v10 < v6 )
    {
      std::_Xout_of_range("invalid string_view position");
      __debugbreak();
      goto LABEL_14;
    }
    v12 = v10 - v6;
    Src[0] = (char *)v11 + 2 * v6;
    v13 = -1LL;
    FullyQualifiedName = (__m128i *)Src;
    if ( v12 != -1 )
      v13 = v12;
    Src[1] = (void *)v13;
  }
  v15 = *FullyQualifiedName;
  v3 = 0;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(__m128i *)Src = v15;
  *(_WORD *)a2 = 0;
  v5 = a2[3];
  v16 = _mm_srli_si128(v15, 8).m128i_u64[0];
  v2 = v16;
  if ( v16 <= v5 )
  {
    v17 = a2;
    if ( v5 >= 8 )
      v17 = (void *)*a2;
    v18 = Src[0];
    a2[2] = v16;
    memmove_0(v17, v18, 2 * v16);
    *((_WORD *)v17 + v16) = 0;
    return a2;
  }
LABEL_14:
  v20 = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen(v13, v12, v8, v9);
  if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v21 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
    {
      v20 = v21 + v5;
      if ( (v2 | 7) >= v21 + v5 )
        v20 = v2 | 7;
    }
  }
  v22 = 2 * (v20 + 1);
  if ( (unsigned __int64)(v20 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v22 = -1LL;
  v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(v22);
  v24 = Src[0];
  a2[3] = v20;
  v25 = v23;
  a2[2] = v2;
  memcpy_0(v23, v24, 2 * v2);
  *((_WORD *)v25 + v2) = v3;
  if ( v5 >= 8 )
    std::_Deallocate<16,0>((char *)*a2, (const struct std::nothrow_t *)(2 * v5 + 2));
  *a2 = v25;
  return a2;
}
