/*
 * XREFs of ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18009B050
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800050D4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800C9760 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-28h]
  _QWORD v10[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+18h] BYREF

  v9 = 0;
  v2 = (char *)a2 + 8;
  v10[1] = 5LL;
  v10[0] = L"Event";
  v7[1] = 4LL;
  v7[0] = L"data";
  v8 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((char *)a2 + 8, v11, &v8, v7);
  JsonBuilder::find<>(v2, &v8, v4, v10);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v8 + 4LL * v9, &SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( SystemTimeAsFileTime == 5LL )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037D248 & 0x402) != 0
    && (qword_18037D250 & 0x402) == qword_18037D250 )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_18032A446,
      v5,
      v6,
      (__int64)&SystemTimeAsFileTime);
  }
}
