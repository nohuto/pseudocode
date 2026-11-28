/*
 * XREFs of ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18006AF3C
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUHttpResponse@23@AEAVHeartBeat@23@@Z @ 0x180063E24 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@EV?$allocator@E@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006BE48 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18006BABC (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovHttpClient::Backoff(__int64 a1, char a2, char a3, char a4, int a5)
{
  ULONGLONG TickCount64; // r15
  ULONGLONG v10; // rax
  Microsoft::Diagnostics::BackoffConfig *v11; // rcx

  TickCount64 = GetTickCount64();
  if ( a3 )
    ++*(_DWORD *)(a1 + 1056);
  *(_DWORD *)(a1 + 1060) = a5;
  *(_QWORD *)(a1 + 144) = TickCount64
                        + 1000
                        * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::BackoffConfig *)(a1 + 160));
  LOBYTE(v10) = !a2 && !a4;
  if ( !a3 )
  {
    *(_DWORD *)(a1 + 1964) = a5;
    v11 = (Microsoft::Diagnostics::BackoffConfig *)(a1 + 1064);
    goto LABEL_11;
  }
  if ( !(_BYTE)v10 )
  {
    v11 = (Microsoft::Diagnostics::BackoffConfig *)(a1 + 1064);
    ++*(_DWORD *)(a1 + 1960);
    *(_DWORD *)(a1 + 1964) = a5;
LABEL_11:
    v10 = TickCount64 + 1000 * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(v11);
    *(_QWORD *)(a1 + 152) = v10;
  }
  return v10;
}
