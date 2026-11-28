/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x18001EE00
 * Callers:
 *     ?DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18001ED70 (-DeserializeScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbOb.c)
 * Callees:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x18001F380 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18001FDA4 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18009F044 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        ...)
{
  int v3; // r15d
  unsigned __int64 v4; // rdi
  SIZE_T v5; // rbx
  _QWORD *v7; // r14
  struct _Mtx_internal_imp_t *v8; // r12
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  __int64 *v13; // rdx
  __int64 *v14; // r9
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  __int64 *v25; // rdx
  __int64 *v26; // r9
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // eax
  HANDLE ProcessHeap; // rax
  void *v37; // rax
  int v38; // eax
  unsigned __int16 v40; // r8
  const char *v41; // r9
  const char *v42; // r9
  unsigned int v43; // [rsp+28h] [rbp-49h]
  struct _Mtx_internal_imp_t *v44; // [rsp+38h] [rbp-39h] BYREF
  std::_Ref_count_base *v45; // [rsp+40h] [rbp-31h]
  __int64 *v46; // [rsp+50h] [rbp-21h] BYREF
  std::_Ref_count_base *v47; // [rsp+58h] [rbp-19h]
  unsigned int v48; // [rsp+60h] [rbp-11h]
  unsigned int v49; // [rsp+64h] [rbp-Dh]
  char v50; // [rsp+68h] [rbp-9h]
  _BYTE v51[8]; // [rsp+70h] [rbp-1h] BYREF
  std::_Ref_count_base *v52; // [rsp+78h] [rbp+7h]
  char v53; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  unsigned __int64 v55; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v56; // [rsp+E0h] [rbp+6Fh]
  unsigned __int64 v57; // [rsp+F0h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+7Fh]
  va_list va1; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v57 = va_arg(va1, _QWORD);
  v56 = a2;
  v4 = v57;
  LODWORD(v5) = a3;
  v7 = (_QWORD *)a1;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v43 = a1 + 192;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_82;
  }
  v55 = v4;
  v44 = v8;
  LOBYTE(v45) = 0;
  v10 = _Mtx_lock(v8);
  if ( v10 )
  {
LABEL_82:
    std::_Throw_C_error(v10);
    goto LABEL_83;
  }
  LOBYTE(v45) = 1;
  v3 = 42;
  if ( (_DWORD)v5 == 1 )
    goto LABEL_68;
  if ( (unsigned int)(v5 - 2) <= 2 )
  {
    v12 = 5;
    goto LABEL_7;
  }
  if ( (unsigned int)(v5 - 5) <= 6 )
  {
    v12 = 12;
    goto LABEL_7;
  }
  if ( (unsigned int)v5 < 0xC )
    goto LABEL_77;
  if ( (unsigned int)v5 > 0x28 )
  {
    if ( (unsigned int)v5 <= 0x2F )
      goto LABEL_88;
    goto LABEL_77;
  }
LABEL_65:
  v12 = 19;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      v13 = (__int64 *)v7[34];
      v14 = v13;
      v15 = (__int64 *)v13[1];
      if ( *((_BYTE *)v15 + 25) )
        goto LABEL_67;
      do
      {
        if ( *((_WORD *)v15 + 16) >= v12 )
        {
          v14 = v15;
          v15 = (__int64 *)*v15;
        }
        else
        {
          v15 = (__int64 *)v15[2];
        }
      }
      while ( !*((_BYTE *)v15 + 25) );
      if ( v14 == v13 || v12 < *((_WORD *)v14 + 16) )
        goto LABEL_67;
      v16 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v14[5], &v46, &v55);
      v17 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, v51);
      v20 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v20 >= *(_DWORD *)(v17 + 20) )
        goto LABEL_100;
      *(_DWORD *)(v17 + 16) = v20 + 1;
      if ( *(_QWORD *)v17 )
        v21 = **(_QWORD **)v17;
      else
        v21 = 0LL;
      v4 = sqlite3_column_int64(v21);
      if ( v53 && v52 )
        std::_Ref_count_base::_Decref(v52);
      if ( v47 )
        std::_Ref_count_base::_Decref(v47);
      v22 = _Mtx_unlock(v8);
      if ( v22 )
      {
LABEL_83:
        std::_Throw_C_error(v22);
        goto LABEL_84;
      }
      if ( !v4 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x49B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)0x490,
          v43);
        __debugbreak();
      }
      v24 = 3;
      if ( (_DWORD)v5 != 1 )
      {
        if ( (unsigned int)(v5 - 2) <= 2 )
        {
          v24 = 7;
        }
        else if ( (unsigned int)(v5 - 5) <= 6 )
        {
          v24 = 14;
        }
        else if ( (unsigned int)v5 < 0xC
               || (unsigned int)v5 > 0x28 && ((unsigned int)v5 > 0x2F || (unsigned int)v5 <= 0x2D) )
        {
          if ( (_DWORD)v5 == 41 )
          {
            v24 = 28;
          }
          else if ( (_WORD)v5 == (_WORD)v3 )
          {
            v24 = 35;
          }
          else
          {
            if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                     v23,
                                     (unsigned __int16)v5) )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x27B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                v42);
LABEL_100:
              _o_terminate(v18, v20, v19);
LABEL_101:
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x2A7,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                v41);
              JUMPOUT(0x18001F378LL);
            }
            v24 = v3;
          }
        }
        else
        {
          v24 = 21;
        }
      }
      v25 = (__int64 *)v7[34];
      v26 = v25;
      v27 = (__int64 *)v25[1];
      if ( !*((_BYTE *)v27 + 25) )
      {
        do
        {
          if ( *((_WORD *)v27 + 16) >= v24 )
          {
            v26 = v27;
            v27 = (__int64 *)*v27;
          }
          else
          {
            v27 = (__int64 *)v27[2];
          }
        }
        while ( !*((_BYTE *)v27 + 25) );
        if ( v26 != v25 && v24 >= *((_WORD *)v26 + 16) )
          break;
      }
      std::_Xout_of_range("invalid map<K, T> key");
LABEL_67:
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
LABEL_68:
      v12 = 0;
    }
    Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v26[5], &v44, (unsigned __int64 *)va);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(&v44, &v46);
    v30 = v48;
    if ( v48 >= v49 || ((++v48, v46) ? (v31 = *v46) : (v31 = 0LL), v3 = sqlite3_column_int(v31), v32 = v48, v48 >= v49) )
    {
LABEL_86:
      _o_terminate(v28, v30, v29);
      __debugbreak();
      goto LABEL_87;
    }
    ++v48;
    if ( v46 )
      v33 = *v46;
    else
      v33 = 0LL;
    v7 = (_QWORD *)sqlite3_column_blob(v33, v32);
    if ( v46 )
      v34 = *v46;
    else
      v34 = 0LL;
    v35 = sqlite3_column_bytes(v34, v32);
    v4 = v35;
    if ( !v7 )
    {
LABEL_85:
      if ( v35 )
        goto LABEL_86;
    }
    if ( (_DWORD)v5 != v3 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x4AA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0xD,
        v43);
LABEL_98:
      std::_Xlength_error("cbRawData invalid");
    }
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = v4 >> 2;
    *(_DWORD *)(a2 + 12) = v4 >> 2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( !(unsigned int)(v4 >> 2) )
      goto LABEL_53;
    v5 = 4LL * (unsigned int)(v4 >> 2);
    ProcessHeap = GetProcessHeap();
    v37 = HeapAlloc(ProcessHeap, 0, v5);
    if ( v37 )
      break;
LABEL_87:
    std::_Xbad_alloc();
LABEL_88:
    if ( (unsigned int)v5 > 0x2D )
      goto LABEL_65;
LABEL_77:
    if ( (_DWORD)v5 == 41 )
    {
      v12 = 26;
    }
    else if ( (_WORD)v5 == (_WORD)v3 )
    {
      v12 = 33;
    }
    else
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v11, (unsigned __int16)v5) )
        goto LABEL_101;
      v12 = v40;
    }
  }
  *(_QWORD *)a2 = v37;
  memcpy_0(v37, v7, v5);
LABEL_53:
  if ( (v4 & 3) != 0 )
    goto LABEL_98;
  JsonBuilder::ValidateData((JsonBuilder *)a2);
  if ( v50 && v47 )
    std::_Ref_count_base::_Decref(v47);
  if ( v45 )
    std::_Ref_count_base::_Decref(v45);
  v38 = _Mtx_unlock(v8);
  if ( v38 )
  {
LABEL_84:
    std::_Throw_C_error(v38);
    goto LABEL_85;
  }
  return a2;
}
