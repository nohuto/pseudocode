/*
 * XREFs of ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1800F8108
 * Callers:
 *     ?Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z @ 0x1800F7AC0 (-Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800B5D40 (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ??$Find@PEB_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1800F6F48 (--$Find@PEB_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEBQEB_W.c)
 *     ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1800F8A74 (-JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPE.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F77A0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::CurrentEventGetSpecialField(
        Microsoft::Diagnostics::UtcManaged *this,
        const unsigned __int8 **a2,
        unsigned __int64 *a3,
        int a4)
{
  char *v4; // rbx
  int v8; // r9d
  const char *v9; // r9
  unsigned int Impl; // eax
  unsigned int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  const wchar_t *v19; // [rsp+70h] [rbp+30h] BYREF

  v4 = (char *)this + 280;
  if ( !a4 )
  {
    *((_QWORD *)&v17 + 1) = 4LL;
    *(_QWORD *)&v17 = L"time";
    *(_QWORD *)&v16 = (char *)this + 280;
    Impl = JsonBuilder::FindImpl((char *)this + 280, 0LL, &v17);
LABEL_22:
    DWORD2(v16) = Impl;
    v14 = v16;
    goto LABEL_23;
  }
  v8 = a4 - 1;
  if ( !v8 )
  {
    *((_QWORD *)&v17 + 1) = 3LL;
    *(_QWORD *)&v17 = L"ext";
    v13 = JsonBuilder::FindImpl((char *)this + 280, 0LL, &v17);
    if ( v13 )
    {
      *((_QWORD *)&v17 + 1) = 3LL;
      *(_QWORD *)&v17 = L"utc";
      v13 = JsonBuilder::FindImpl(v4, v13, &v17);
      if ( v13 )
      {
        *((_QWORD *)&v17 + 1) = 2LL;
        *(_QWORD *)&v17 = L"op";
        v13 = JsonBuilder::FindImpl(v4, v13, &v17);
      }
    }
    *(_QWORD *)&v17 = v4;
    goto LABEL_15;
  }
  v9 = (const char *)(unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        243LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
        v9);
      __debugbreak();
    }
    *((_QWORD *)&v16 + 1) = 3LL;
    *(_QWORD *)&v16 = L"ext";
    Impl = JsonBuilder::FindImpl((char *)this + 280, 0LL, &v16);
    if ( Impl )
    {
      *((_QWORD *)&v16 + 1) = 3LL;
      *(_QWORD *)&v16 = L"utc";
      Impl = JsonBuilder::Find<wchar_t [4]>((__int64)v4, Impl, (__int64)&v16, (__int64)L"aId");
    }
    *(_QWORD *)&v16 = v4;
    goto LABEL_22;
  }
  v19 = L"cV";
  *(_QWORD *)&v16 = L"ext";
  *((_QWORD *)&v16 + 1) = 3LL;
  v11 = JsonBuilder::FindImpl((char *)this + 280, 0LL, &v16);
  if ( v11 )
  {
    *((_QWORD *)&v16 + 1) = 4LL;
    *(_QWORD *)&v16 = L"mscv";
    v11 = JsonBuilder::Find<wchar_t const *>((__int64)v4, v11, (__int64)&v16, (__int64 *)&v19);
  }
  *(_QWORD *)&v17 = v4;
  DWORD2(v17) = v11;
  if ( !v11 )
  {
    *(_QWORD *)&v16 = L"cV";
    v12 = -1LL;
    do
      ++v12;
    while ( aCv[v12] );
    *((_QWORD *)&v16 + 1) = v12;
    *(_QWORD *)&v17 = v4;
    v13 = JsonBuilder::FindImpl(v4, 0LL, &v16);
LABEL_15:
    DWORD2(v17) = v13;
  }
  v14 = v17;
LABEL_23:
  v17 = v14;
  return Microsoft::Diagnostics::UtcManaged::JsonIteratorToReturnBuffer(this, &v17, a2, a3, v16);
}
