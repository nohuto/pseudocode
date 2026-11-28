/*
 * XREFs of ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B78F8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801F7B7C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  _OWORD *result; // rax
  int v5; // [rsp+28h] [rbp-58h]
  int v6; // [rsp+30h] [rbp-50h]
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  __int128 v8; // [rsp+50h] [rbp-30h] BYREF
  __int128 v9; // [rsp+60h] [rbp-20h] BYREF
  __int128 v10; // [rsp+70h] [rbp-10h] BYREF
  __int64 v11; // [rsp+90h] [rbp+10h] BYREF

  v11 = a1;
  v2 = *a2;
  DWORD2(v8) = 0;
  *(_QWORD *)&v7 = L"a";
  v3 = v2 + 8;
  *((_QWORD *)&v7 + 1) = 1LL;
  *(_QWORD *)&v8 = v3;
  v10 = v8;
  result = JsonBuilder::find<>(v3, &v9, (__int64)&v10, (__int64)&v7);
  if ( DWORD2(v9) )
  {
    *((_QWORD *)&v8 + 1) = 3LL;
    *(_QWORD *)&v8 = L"ext";
    result = JsonBuilder::find<>(v3, &v10, (__int64)&v9, (__int64)&v8);
    if ( DWORD2(v10) )
    {
      *((_QWORD *)&v9 + 1) = 8LL;
      *(_QWORD *)&v9 = L"metadata";
      result = JsonBuilder::find<>(v3, &v7, (__int64)&v10, (__int64)&v9);
      if ( DWORD2(v7) )
      {
        *((_QWORD *)&v10 + 1) = 8LL;
        *(_QWORD *)&v10 = L"privTags";
        JsonBuilder::find<>(v3, &v8, (__int64)&v7, (__int64)&v10);
        if ( DWORD2(v8) )
        {
          JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v8 + 4LL * DWORD2(v8));
          v10 = v8;
          JsonBuilder::erase(v3, &v9, &v10);
          LOBYTE(v11) = 1;
          v6 = 1;
          v5 = 249;
        }
        else
        {
          LODWORD(v11) = 0x1000000;
          v6 = 4;
          v5 = 246;
        }
        *(_QWORD *)&v10 = L"privTags";
        *((_QWORD *)&v10 + 1) = 8LL;
        return (_OWORD *)JsonBuilder::AddValue(
                           v3,
                           (unsigned int)&v9,
                           0,
                           (unsigned int)&v7,
                           (__int64)&v10,
                           v5,
                           v6,
                           (__int64)&v11);
      }
    }
  }
  return result;
}
