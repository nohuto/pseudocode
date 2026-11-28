/*
 * XREFs of ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CB740
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToJson(__int64 a1, int a2, int a3)
{
  const char *v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v13; // [rsp+B8h] [rbp+20h] BYREF

  *(_QWORD *)&v9 = &pwsz;
  *((_QWORD *)&v9 + 1) = 0LL;
  try
  {
    JsonBuilder::AddValue(a2, (unsigned int)&v10, 0, a3, (__int64)&v9, 255, 0, 0LL);
    v9 = v10;
    LOBYTE(v13) = 0;
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    *((_QWORD *)&v10 + 1) = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, (__int64)&v13);
    LOBYTE(v13) = *(_BYTE *)(a1 + 89);
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
    *((_QWORD *)&v10 + 1) = 7LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, (__int64)&v13);
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
    *((_QWORD *)&v10 + 1) = 10LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 251, 16, a1 + 56);
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    *((_QWORD *)&v10 + 1) = 8LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 8, a1 + 80);
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    *((_QWORD *)&v10 + 1) = 5LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 1, a1 + 88);
    if ( *(_BYTE *)(a1 + 89) )
    {
      v6 = (_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(a1 + 40) >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
      *((_QWORD *)&v10 + 1) = 4LL;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)v6 + v7) );
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 245, 2 * v7, (__int64)v6);
    }
    else
    {
      *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      *((_QWORD *)&v10 + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 4, a1 + 72);
      *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      *((_QWORD *)&v10 + 1) = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)v11, 0, (unsigned int)&v9, (__int64)&v10, 246, 4, a1 + 76);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x203,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v5);
  }
  return result;
}
