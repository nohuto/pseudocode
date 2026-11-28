/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180105C7C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800843E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800835B0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086410 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1800CF3D0 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010BF2C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const CHAR *a4)
{
  UINT v8; // eax
  __int64 v9; // rbx
  char *v10; // r12
  unsigned int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // r13
  size_t v14; // r8
  unsigned int v15; // esi
  __int64 v16; // rsi
  char *v17; // r13
  char *v18; // rdx
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // rax
  char *v22; // rdx
  int v23; // eax
  DWORD LastError; // r10d
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-88h]
  unsigned int v26; // [rsp+40h] [rbp-68h]
  int cchWideChar; // [rsp+4Ch] [rbp-5Ch]
  int v28[4]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v29[72]; // [rsp+60h] [rbp-48h] BYREF
  UINT CodePage; // [rsp+B0h] [rbp+8h]

  if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
    return;
  if ( *((_WORD *)a2 + 23) == 28 || *((_WORD *)a2 + 23) > 0x21u && *((_WORD *)a2 + 23) <= 0x23u )
    v8 = 65001;
  else
    v8 = 0;
  v9 = *((_QWORD *)this + 5);
  CodePage = v8;
  if ( !a3 )
  {
    JsonBuilder::AddValue((char **)v9, v28, 0, (__int64)a2, (char **)a2 + 2, 0xF5u, 0, 0LL);
    return;
  }
  if ( a3 > 0x7FFFFFFF )
  {
    LastError = 534;
    goto LABEL_35;
  }
  cchWideChar = MultiByteToWideChar(v8, 0, a4, a3, 0LL, 0);
  if ( !cchWideChar )
  {
    LastError = GetLastError();
    goto LABEL_34;
  }
  if ( *(_QWORD *)a2 != v9 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
  v10 = *(char **)v9;
  if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
    __int2c();
  v11 = 2 * cchWideChar;
  if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v11 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = *(unsigned int *)(v9 + 8);
  v26 = *((_DWORD *)a2 + 6);
  v12 = v26;
  v14 = 2LL * v26;
  *(_QWORD *)v28 = v14;
  v15 = v13 + ((v14 + 15) >> 2) + (((unsigned __int64)v11 + 3) >> 2);
  if ( v15 <= (unsigned int)v13 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(v9 + 12) < v15 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v9, v15);
    v12 = v26;
    v14 = *(_QWORD *)v28;
  }
  *(_DWORD *)(v9 + 8) = v15;
  v16 = v13;
  v17 = *(char **)v9;
  *(_DWORD *)&v17[4 * v16 + 4] &= 0xFF000000;
  *(_DWORD *)&v17[4 * v16 + 4] |= v12 & 0xFFFFFF;
  *(_DWORD *)&v17[4 * v16] = 0;
  v17[4 * v16 + 7] = -11;
  v18 = (char *)*((_QWORD *)a2 + 2);
  if ( v10 != *(char **)v9 && v10 < v18 && v18 < &v10[4 * v16] )
    v18 += *(_QWORD *)v9 - (_QWORD)v10;
  memcpy_0(&v17[4 * v16 + 12], v18, v14);
  *(_DWORD *)&v17[4 * v16 + 8] = 2 * cchWideChar;
  v19 = *((unsigned int *)a2 + 2);
  v20 = *(char **)v9;
  v28[2] = v16;
  *(_QWORD *)v28 = v9;
  v21 = *(unsigned int *)&v20[4 * v19 + 8];
  *(_DWORD *)&v20[4 * v19 + 8] = v16;
  v22 = *(char **)v9;
  *(_DWORD *)&v22[4 * v16] = *(_DWORD *)(*(_QWORD *)v9 + 4 * v21);
  *(_DWORD *)&v22[4 * (unsigned int)v21] = v16;
  v23 = MultiByteToWideChar(
          CodePage,
          0,
          a4,
          a3,
          (LPWSTR)(*(_QWORD *)v9
                 + 4 * v16
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v9 + 4 * v16 + 4) & 0xFFFFFF) + 15) >> 2)),
          cchWideChar);
  if ( v23 != cchWideChar )
  {
    if ( !v23 )
      GetLastError();
    JsonBuilder::erase(v9, v29, v28);
LABEL_34:
    if ( !LastError )
      return;
LABEL_35:
    *((_DWORD *)this + 14) = LastError;
    LODWORD(lpWideCharStr) = LastError;
    JsonEventReaderBase::OnError(
      (__int64)this,
      (_DWORD)a2,
      (_DWORD)a2 + 16,
      (unsigned int)L"[ERROR:MB2WC=%u]",
      lpWideCharStr);
  }
}
