/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18011F11C
 * Callers:
 *     _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_ @ 0x18011BD10 (_lambda_5035b992506f4af81a770c5842624510_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18000D788 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180014810 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(
        wil::details_abi::heap_vector<wil_details_FeatureUsageSRUM> *cachedSRUMUsageTrackingData,
        const __WIL__WNF_TYPE_ID *a2,
        const void *a3)
{
  unsigned int v4; // ebx
  unsigned int updated; // edi
  int v6; // esi
  unsigned __int64 v7; // r9
  unsigned __int8 *buffer; // r8
  unsigned __int8 *bufferEnd; // rcx
  unsigned int v10; // r10d
  unsigned __int8 *v11; // rdi
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  void *StateName; // [rsp+20h] [rbp-E0h]
  unsigned int TypeId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BufferSize[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v18[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  updated = 0;
  if ( (unsigned __int8 *)(cachedSRUMUsageTrackingData->m_data.bufferEnd - cachedSRUMUsageTrackingData->m_data.buffer) >= (unsigned __int8 *)0xC )
  {
    v6 = 0;
    do
    {
      TypeId = 4096;
      v4 = wil_details_NtQueryWnfStateData(&_WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM, a2, a3, BufferSize, v18, &TypeId);
      if ( !v4 )
      {
        v7 = TypeId;
        buffer = cachedSRUMUsageTrackingData->m_data.buffer;
        if ( TypeId != 12 * (TypeId / 0xCuLL) )
          v7 = 0LL;
        bufferEnd = cachedSRUMUsageTrackingData->m_data.bufferEnd;
        TypeId = v7;
        v10 = (unsigned int)v7 / 0xC;
        v11 = &buffer[12 * ((bufferEnd - buffer) / 0xCuLL)];
        while ( buffer != v11 )
        {
          v12 = &v18[3 * v10];
          if ( v18 == v12 )
          {
LABEL_12:
            if ( (unsigned __int64)(unsigned int)v7 + 12 <= 0x1000 )
            {
              v7 = (unsigned int)(v7 + 12);
              *(_QWORD *)v12 = *(_QWORD *)buffer;
              ++v10;
              v12[2] = *((_DWORD *)buffer + 2);
              TypeId = v7;
            }
          }
          else
          {
            v13 = v18;
            while ( *v13 != *(_DWORD *)buffer || *((_WORD *)v13 + 2) != *((_WORD *)buffer + 2) )
            {
              v13 += 3;
              if ( v13 == v12 )
                goto LABEL_12;
            }
            v13[2] += *((_DWORD *)buffer + 2);
            v7 = TypeId;
          }
          buffer += 12;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    &_WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    v18,
                    v7,
                    (const __WIL__WNF_TYPE_ID *)v7,
                    StateName,
                    BufferSize[0],
                    1u);
      }
      ++v6;
    }
    while ( updated == -1073741823 && v6 < 100 && !v4 );
  }
  if ( !v4 )
    return updated;
  return v4;
}
