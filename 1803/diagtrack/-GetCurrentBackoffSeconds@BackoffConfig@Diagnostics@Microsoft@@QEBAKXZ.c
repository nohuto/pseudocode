/*
 * XREFs of ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18006BABC
 * Callers:
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18006AF3C (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 * Callees:
 *     pow @ 0x18000C20C (pow.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$min@K@std@@YAAEBKAEBK0@Z @ 0x1800346EC (--$min@K@std@@YAAEBKAEBK0@Z.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18006B00C (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  int v2; // esi
  __int64 result; // rax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this);
  v2 = *std::min<unsigned long>((_DWORD *)this + 224, &v7);
  result = *((unsigned int *)this + 225);
  if ( !(_DWORD)result )
  {
    if ( v2 )
    {
      v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 224);
      v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 448);
      pow((double)v5, (double)(v2 - 1));
      v6 = _o_lround();
      return Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(this, v4 * v6, v4);
    }
  }
  return result;
}
