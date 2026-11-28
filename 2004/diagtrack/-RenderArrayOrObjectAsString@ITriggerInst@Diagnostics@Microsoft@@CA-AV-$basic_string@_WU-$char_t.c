/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802241A4
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007B550 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802241A4 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18004CFBC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004D850 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B03B4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800E7C20 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F53C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FC770 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802241A4 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r14
  char v5; // si
  unsigned int v6; // ecx
  char **v7; // rax
  __int64 v8; // rdx
  char **v9; // rax
  _QWORD *v10; // rax
  char **v11; // rcx
  _QWORD *v12; // rax
  JsonBuilder *v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-D0h]
  __m128i v17; // [rsp+40h] [rbp-C0h]
  _BYTE v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  _QWORD *v20; // [rsp+60h] [rbp-A0h]
  __m128i v21; // [rsp+70h] [rbp-90h] BYREF
  __m128i v22[2]; // [rsp+80h] [rbp-80h] BYREF
  char *Srca[4]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v24[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v25; // [rsp+E0h] [rbp-20h]
  _QWORD v26[4]; // [rsp+E8h] [rbp-18h] BYREF

  v20 = Src;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v16 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = v4 != -1 ? 0 : 0x20;
  std::wstring::push_back((const void **)Src, (unsigned __int8)(v5 + 91));
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v14, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v18, a2);
  v6 = Index;
  if ( Index != v19 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v7 = std::wstring::wstring(
               (char **)v22,
               (void *)(*(_QWORD *)v14 + 12LL + 4LL * v6),
               *(_DWORD *)(*(_QWORD *)v14 + 4LL * v6 + 4) & 0xFFFFFF);
        std::wstring::append((char **)Src, v7);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::push_back((const void **)Src, 58LL);
        v6 = Index;
      }
      v8 = *(_QWORD *)v14 + 4LL * v6;
      if ( *(_BYTE *)(v8 + 7) > 0xFDu )
      {
        v12 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append((char **)Src, v12);
        v11 = Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v24, v8);
        v17 = 0uLL;
        if ( v25 == 1 )
        {
          v17.m128i_i64[0] = (__int64)L"\"";
          v17.m128i_i64[1] = 1LL;
        }
        v22[0] = v17;
        v21 = v17;
        v9 = Microsoft::Diagnostics::operator+(Srca, &v21, v24);
        v10 = Microsoft::Diagnostics::operator+(v26, (__int64)v9, v22);
        std::wstring::append((char **)Src, v10);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)Srca);
        v11 = (char **)v24;
      }
      std::wstring::_Tidy_deallocate((__int64)v11);
      Index = JsonBuilder::NextIndex(v14, Index);
      if ( Index == v19 )
        break;
      std::wstring::push_back((const void **)Src, 44LL);
      v6 = Index;
    }
  }
  std::wstring::push_back((const void **)Src, (unsigned __int8)(v5 + 93));
  return Src;
}
