/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180224214
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18001D380 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180224214 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18002EA10 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE9A4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800EEA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800EEB70 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F3E50 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180224214 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r14
  char v5; // si
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ecx
  char **v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  char **v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  char **v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  JsonBuilder *v23; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+30h] [rbp-D0h]
  __m128i v26; // [rsp+40h] [rbp-C0h]
  _BYTE v27[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h]
  _QWORD *v29; // [rsp+60h] [rbp-A0h]
  __m128i v30; // [rsp+70h] [rbp-90h] BYREF
  __m128i v31[2]; // [rsp+80h] [rbp-80h] BYREF
  char *Srca[4]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v33[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v34; // [rsp+E0h] [rbp-20h]
  char *v35[4]; // [rsp+E8h] [rbp-18h] BYREF

  v29 = Src;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v25 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = v4 != -1 ? 0 : 0x20;
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 91));
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v23, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v27, a2);
  v8 = Index;
  if ( Index != v28 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v9 = std::wstring::wstring(
               (char **)v31,
               (void *)(*(_QWORD *)v23 + 12LL + 4LL * v8),
               *(_DWORD *)(*(_QWORD *)v23 + 4LL * v8 + 4) & 0xFFFFFF,
               v7);
        std::wstring::append((char **)Src, v9, v10, v11);
        std::wstring::_Tidy_deallocate((char **)v31);
        std::wstring::push_back(Src, 58);
        v8 = Index;
      }
      v12 = *(_QWORD *)v23 + 4LL * v8;
      if ( *(_BYTE *)(v12 + 7) > 0xFDu )
      {
        v19 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append((char **)Src, v19, v20, v21);
        v18 = Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v33, v12, v6, v7);
        v26 = 0uLL;
        if ( v34 == 1 )
        {
          v26.m128i_i64[0] = (__int64)L"\"";
          v26.m128i_i64[1] = 1LL;
        }
        v31[0] = v26;
        v30 = v26;
        v13 = Microsoft::Diagnostics::operator+(Srca, &v30, v33);
        v15 = Microsoft::Diagnostics::operator+(v35, (__int64)v13, v31, v14);
        std::wstring::append((char **)Src, v15, v16, v17);
        std::wstring::_Tidy_deallocate(v35);
        std::wstring::_Tidy_deallocate(Srca);
        v18 = (char **)v33;
      }
      std::wstring::_Tidy_deallocate(v18);
      Index = JsonBuilder::NextIndex(v23, Index);
      if ( Index == v28 )
        break;
      std::wstring::push_back(Src, 44);
      v8 = Index;
    }
  }
  std::wstring::push_back(Src, (unsigned __int8)(v5 + 93));
  return Src;
}
