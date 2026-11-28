/*
 * XREFs of ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801E34A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180060970 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 */

void __fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __m128i v7; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-28h]
  __m128i v10; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+18h] BYREF

  v9 = 0;
  v2 = (__int64 *)((char *)a2 + 8);
  v10.m128i_i64[1] = 5LL;
  v10.m128i_i64[0] = (__int64)L"Event";
  v7.m128i_i64[1] = 4LL;
  v7.m128i_i64[0] = (__int64)L"data";
  v8 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v11, (__int64)&v8, &v7);
  JsonBuilder::find<>(v2, (__int64)&v8, v4, &v10);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v8 + 4LL * v9, (unsigned __int64 *)&SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( SystemTimeAsFileTime == 2LL )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1026LL) )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_1803264F2,
      v5,
      v6,
      (__int64)&SystemTimeAsFileTime);
  }
}
