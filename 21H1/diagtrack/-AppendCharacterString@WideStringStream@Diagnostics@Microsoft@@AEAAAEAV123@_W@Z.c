/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180061B2C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180066084 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010E454 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18002060C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x180060ED0 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180061390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180062AB0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  bool v12; // cf
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  __int64 v15; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  v6 = 1LL;
  if ( *((_QWORD *)this + 5) > 1uLL )
    v6 = *((_QWORD *)this + 5);
  v8 = v4 + v6;
  v9 = (v8 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v9 <= v8 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x122,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WideStringStream.h",
      a4);
    __debugbreak();
  }
  if ( v4 <= v9 )
  {
    if ( *((_QWORD *)this + 3) < v9 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(this);
      *((_QWORD *)this + 2) = v4;
    }
    else if ( *((_QWORD *)this + 3) != v9 && v9 < 8 && *((_QWORD *)this + 3) >= 8uLL )
    {
      v15 = *(_QWORD *)this;
      memcpy_0(this, *(const void **)this, 2 * v4 + 2);
      std::_Deallocate<16,0>(v15, 2LL * *((_QWORD *)this + 3) + 2);
      *((_QWORD *)this + 3) = 7LL;
    }
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    if ( v10 > 1 )
      std::wstring::append(this, v10 - 1, *((_WORD *)this + 17));
    std::wstring::push_back(this, a2);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 2);
    if ( v11 >= *((_QWORD *)this + 3) )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(
        (const void **)this,
        0LL,
        a3,
        a2);
    }
    else
    {
      v12 = *((_QWORD *)this + 3) < 8uLL;
      *((_QWORD *)this + 2) = v11 + 1;
      v13 = this;
      if ( !v12 )
        v13 = *(Microsoft::Diagnostics::WideStringStream **)this;
      *((_WORD *)v13 + v11) = a2;
      *((_WORD *)v13 + v11 + 1) = 0;
    }
  }
  return this;
}
