/*
 * XREFs of ?CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z @ 0x1801DDB60
 * Callers:
 *     ?Api_CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KKPEB_W@Z @ 0x1801DD590 (-Api_CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KKPEB_W@Z.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800EDF60 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPEA_K@Z @ 0x1801DE48C (-JsonIteratorToReturnBuffer@UtcManaged@Diagnostics@Microsoft@@AEAAKVJsonConstIterator@@PEAPEBEPE.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcManaged::CurrentEventFindField(
        Microsoft::Diagnostics::UtcManaged *this,
        const unsigned __int8 **a2,
        unsigned __int64 *a3,
        unsigned int a4,
        const wchar_t *a5)
{
  unsigned __int64 v5; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __m128i v12; // xmm0
  __m128i v13; // [rsp+20h] [rbp-38h] BYREF
  __m128i v14; // [rsp+30h] [rbp-28h] BYREF
  __m128i v15; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  if ( GetCurrentThreadId() != *((_DWORD *)this + 68) )
    return 200LL;
  v10 = *((_QWORD *)this + 38);
  if ( v5 >= (*((_QWORD *)this + 39) - v10) >> 4 )
    return 199LL;
  v11 = -1LL;
  v12 = *(__m128i *)(v10 + 16 * v5);
  v13.m128i_i64[0] = (__int64)a5;
  v14 = v12;
  do
    ++v11;
  while ( a5[v11] );
  v13.m128i_i64[1] = v11;
  v14 = *JsonBuilder::find<>((__int64)this + 280, &v15, (__int64)&v14, &v13);
  return Microsoft::Diagnostics::UtcManaged::JsonIteratorToReturnBuffer(this, &v14, a2, a3, v13.m128i_i64[0]);
}
