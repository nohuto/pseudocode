/*
 * XREFs of ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800DB020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801605B4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v3; // r8
  const GUID *v4; // r9
  LPCGUID *v5; // rdx
  const WCHAR *v6; // rcx
  signed __int64 v7; // rdx
  LPCGUID *v8; // rdx
  const wchar_t *v9; // rcx
  signed __int64 v10; // rdx
  LPCGUID pRelatedActivityId[2]; // [rsp+38h] [rbp-70h] BYREF
  __m128i si128; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+58h] [rbp-50h]
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  char *v15; // [rsp+80h] [rbp-28h]
  __int64 v16; // [rsp+88h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pRelatedActivityId[0]) = 0;
  v13 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a2, 4LL, pRelatedActivityId) )
  {
    v5 = pRelatedActivityId;
    v4 = pRelatedActivityId[0];
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = (LPCGUID *)pRelatedActivityId[0];
    if ( si128.m128i_i64[0] == 1 )
    {
      v3 = 1LL;
      v6 = L"1";
      v7 = (char *)v5 - (char *)L"1";
      while ( *(const WCHAR *)((char *)v6 + v7) == *v6 )
      {
        ++v6;
        if ( !--v3 )
        {
          *((_BYTE *)this + 64) = 1;
          goto LABEL_16;
        }
      }
    }
    v8 = pRelatedActivityId;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (LPCGUID *)pRelatedActivityId[0];
    if ( si128.m128i_i64[0] == 1 )
    {
      v3 = 1LL;
      v9 = L"2";
      v10 = (char *)v8 - (char *)L"2";
      while ( *(const wchar_t *)((char *)v9 + v10) == *v9 )
      {
        ++v9;
        if ( !--v3 )
        {
          *((_BYTE *)this + 64) = 0;
          break;
        }
      }
    }
  }
LABEL_16:
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v15 = (char *)this + 64;
    v16 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802308FA, (LPCGUID)v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pRelatedActivityId);
}
