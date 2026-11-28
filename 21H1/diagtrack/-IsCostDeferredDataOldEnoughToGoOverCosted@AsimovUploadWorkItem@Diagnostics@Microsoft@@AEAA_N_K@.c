/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180183434
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x1800B7F9C (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2)
{
  __int64 v3; // rsi
  char v4; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)*(&xmmword_180380850 + 1) + 536);
  v4 = 0;
  if ( !a2 )
    return 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= a2 )
    return abs64(*(_QWORD *)&SystemTimeAsFileTime - a2) >= 10000 * v3;
  return v4;
}
