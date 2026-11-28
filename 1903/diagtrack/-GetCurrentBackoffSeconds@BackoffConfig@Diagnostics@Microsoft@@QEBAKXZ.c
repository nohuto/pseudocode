/*
 * XREFs of ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18006A0A8
 * Callers:
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x180069444 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 * Callees:
 *     pow @ 0x18000C840 (pow.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180069504 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax

  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(this);
  v3 = *((_DWORD *)this + 224);
  if ( v2 < v3 )
    v3 = v2;
  result = *((unsigned int *)this + 225);
  if ( !(_DWORD)result )
  {
    if ( v3 )
    {
      v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 224);
      v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 448);
      pow((double)v6, (double)(int)(v3 - 1));
      v7 = _o_lround();
      return Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(this, v5 * v7, v5);
    }
  }
  return result;
}
