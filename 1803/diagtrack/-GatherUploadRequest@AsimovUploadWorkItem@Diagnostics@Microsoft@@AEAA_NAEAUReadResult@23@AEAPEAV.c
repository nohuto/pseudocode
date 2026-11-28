/*
 * XREFs of ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180063734
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV-$b.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18006474C (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant **a3,
        struct Microsoft::Diagnostics::NetworkCost *a4)
{
  struct Microsoft::Diagnostics::ReadResult *v5; // rsi
  char result; // al
  char v8; // bl
  struct Microsoft::Diagnostics::ReadResult *v9; // [rsp+20h] [rbp-18h]
  struct Microsoft::Diagnostics::Tenant **v10; // [rsp+28h] [rbp-10h]

  v10 = a3;
  LOBYTE(a3) = *((_BYTE *)this + 1);
  v9 = a2;
  v5 = a2;
  LOBYTE(a2) = *(_BYTE *)this;
  result = Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
             (_DWORD)this,
             (_DWORD)a2,
             (_DWORD)a3,
             (int)this + 8,
             (__int64)v9,
             (__int64)v10);
  v8 = 0;
  if ( result )
  {
    if ( *((_BYTE *)this + 97)
      || Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
           this,
           *((_QWORD *)v5 + 15),
           *((_QWORD *)v5 + 12) - *((_QWORD *)v5 + 11))
      || *((_BYTE *)this + 1)
      || (unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u )
    {
      v8 = 1;
    }
    *(_BYTE *)a4 = v8;
    return 1;
  }
  return result;
}
