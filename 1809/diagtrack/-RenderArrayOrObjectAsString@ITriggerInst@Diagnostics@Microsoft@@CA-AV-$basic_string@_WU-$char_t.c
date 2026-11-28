/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1801B3130
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B2418 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1801B3130 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1801B18C4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1801B3130 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=6
void **__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(void **Src, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdx
  JsonBuilder *v6; // r9
  unsigned int Index; // r10d
  unsigned int v8; // esi
  JsonBuilder *v9; // r9
  unsigned int v10; // r10d
  __int64 v11; // rax
  const void *v12; // rdx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  void **v15; // rax
  __int64 v16; // rax
  const void *v17; // rdx
  unsigned __int64 *v18; // rcx
  __int64 v19; // rax
  const void *v20; // rdx
  __int64 v21; // rdx
  JsonBuilder *v23; // [rsp+28h] [rbp-E0h]
  unsigned int v24; // [rsp+30h] [rbp-D8h]
  __int128 v25; // [rsp+58h] [rbp-B0h]
  _QWORD v26[3]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-80h] BYREF
  void *Srca[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v30; // [rsp+E8h] [rbp-20h]
  _BYTE v31[32]; // [rsp+F0h] [rbp-18h] BYREF

  Src[2] = 0LL;
  Src[3] = (void *)7;
  *(_WORD *)Src = 0;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = 123LL;
  if ( v4 != -1 )
    LOWORD(v5) = 91;
  std::wstring::push_back(Src, v5);
  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a2, (const struct JsonConstIterator *)a2) )
    Index = JsonBuilder::NextIndex(
              v6,
              *(_DWORD *)(a2 + 8)
            + ((2 * (*(_DWORD *)(*(_QWORD *)v6 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFFu) + 15) >> 2));
  v23 = v6;
  v24 = Index;
  v8 = 0;
  if ( JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)a2) )
    v8 = JsonBuilder::NextIndex(v9, *(_DWORD *)(*(_QWORD *)v9 + 4LL * *(unsigned int *)(a2 + 8) + 8));
  if ( v10 != v8 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v11 = std::wstring::wstring(
                (__int64)v27,
                (const void *)(*(_QWORD *)v9 + 4 * (v10 + 3LL)),
                *(_DWORD *)(*(_QWORD *)v9 + 4LL * v10 + 4) & 0xFFFFFF);
        v12 = (const void *)v11;
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v12 = *(const void **)v11;
        std::wstring::append(Src, v12, *(_QWORD *)(v11 + 16));
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::push_back(Src, 58LL);
        v10 = v24;
        v9 = v23;
      }
      v13 = *(_QWORD *)v9 + 4LL * v10;
      if ( *(_BYTE *)(v13 + 7) > 0xFDu )
      {
        v19 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        v20 = (const void *)v19;
        if ( *(_QWORD *)(v19 + 24) >= 8uLL )
          v20 = *(const void **)v19;
        std::wstring::append(Src, v20, *(_QWORD *)(v19 + 16));
        v18 = (unsigned __int64 *)Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)v29, v13);
        if ( v30 == 1 )
        {
          *(_QWORD *)&v25 = L"\"";
          *((_QWORD *)&v25 + 1) = 1LL;
          v14 = v25;
        }
        else
        {
          v14 = 0uLL;
        }
        v27[0] = v14;
        *(_OWORD *)&v26[1] = v14;
        v15 = Microsoft::Diagnostics::operator+(Srca, (const void **)&v26[1], v29);
        v16 = Microsoft::Diagnostics::operator+((__int64)v31, (__int64)v15, (const void **)v27);
        v17 = (const void *)v16;
        if ( *(_QWORD *)(v16 + 24) >= 8uLL )
          v17 = *(const void **)v16;
        std::wstring::append(Src, v17, *(_QWORD *)(v16 + 16));
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)Srca);
        v18 = v29;
      }
      std::wstring::_Tidy_deallocate((__int64)v18);
      v24 = JsonBuilder::NextIndex(v23, v24);
      if ( v24 == v8 )
        break;
      std::wstring::push_back(Src, 44LL);
      v10 = v24;
      v9 = v23;
    }
  }
  v21 = 125LL;
  if ( v4 != -1 )
    LOWORD(v21) = 93;
  std::wstring::push_back(Src, v21);
  return Src;
}
