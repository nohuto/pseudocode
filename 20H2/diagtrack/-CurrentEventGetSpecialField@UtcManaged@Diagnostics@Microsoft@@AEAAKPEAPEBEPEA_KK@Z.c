/*
 * XREFs of ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DDC44
 * Callers:
 *     ?Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z @ 0x1801DD5C0 (-Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CA554 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@PEB_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1800CC200 (--$Find@PEB_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEBQEB_W.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CC260 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x180104BCC (--$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1801DE48C (-JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPE.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::CurrentEventGetSpecialField(
        Microsoft::Diagnostics::UtcManaged *this,
        const unsigned __int8 **a2,
        unsigned __int64 *a3,
        int a4)
{
  __int64 *v4; // rbx
  int v8; // r9d
  const char *v9; // r9
  unsigned int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rax
  unsigned int Impl; // eax
  __m128i v14; // xmm0
  __m128i v16; // [rsp+20h] [rbp-20h] BYREF
  __m128i v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  const wchar_t *v19; // [rsp+70h] [rbp+30h] BYREF

  v4 = (__int64 *)((char *)this + 280);
  if ( !a4 )
  {
    v17.m128i_i64[1] = 4LL;
    v17.m128i_i64[0] = (__int64)L"time";
    v16.m128i_i64[0] = (__int64)this + 280;
    v10 = JsonBuilder::Find<>((__int64 *)this + 35, 0, &v17);
LABEL_22:
    v16.m128i_i32[2] = v10;
    v14 = v16;
    goto LABEL_23;
  }
  v8 = a4 - 1;
  if ( !v8 )
  {
    v17.m128i_i64[1] = 3LL;
    v17.m128i_i64[0] = (__int64)L"ext";
    Impl = JsonBuilder::FindImpl((__int64 *)this + 35, 0, &v17);
    if ( Impl )
    {
      v17.m128i_i64[1] = 3LL;
      v17.m128i_i64[0] = (__int64)L"utc";
      Impl = JsonBuilder::FindImpl(v4, Impl, &v17);
      if ( Impl )
      {
        v17.m128i_i64[1] = 2LL;
        v17.m128i_i64[0] = (__int64)L"op";
        Impl = JsonBuilder::Find<>(v4, Impl, &v17);
      }
    }
    v17.m128i_i64[0] = (__int64)v4;
    goto LABEL_15;
  }
  v9 = (const char *)(unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
        v9);
      __debugbreak();
    }
    v16.m128i_i64[1] = 3LL;
    v16.m128i_i64[0] = (__int64)L"ext";
    v10 = JsonBuilder::FindImpl((__int64 *)this + 35, 0, &v16);
    if ( v10 )
    {
      v16.m128i_i64[1] = 3LL;
      v16.m128i_i64[0] = (__int64)L"utc";
      v10 = JsonBuilder::Find<wchar_t [4]>(v4, v10, &v16, (__int64)L"aId");
    }
    v16.m128i_i64[0] = (__int64)v4;
    goto LABEL_22;
  }
  v19 = L"cV";
  v16.m128i_i64[0] = (__int64)L"ext";
  v16.m128i_i64[1] = 3LL;
  v11 = JsonBuilder::FindImpl((__int64 *)this + 35, 0, &v16);
  if ( v11 )
  {
    v16.m128i_i64[1] = 4LL;
    v16.m128i_i64[0] = (__int64)L"mscv";
    v11 = JsonBuilder::Find<wchar_t const *>(v4, v11, (__int64)&v16, (__int64 *)&v19);
  }
  v17.m128i_i64[0] = (__int64)v4;
  v17.m128i_i32[2] = v11;
  if ( !v11 )
  {
    v16.m128i_i64[0] = (__int64)L"cV";
    v12 = -1LL;
    do
      ++v12;
    while ( aCv[v12] );
    v16.m128i_i64[1] = v12;
    v17.m128i_i64[0] = (__int64)v4;
    Impl = JsonBuilder::Find<>(v4, 0, &v16);
LABEL_15:
    v17.m128i_i32[2] = Impl;
  }
  v14 = v17;
LABEL_23:
  v17 = v14;
  return Microsoft::Diagnostics::UtcManaged::JsonIteratorToReturnBuffer(this, &v17, a2, a3, v16.m128i_i64[0]);
}
