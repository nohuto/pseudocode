/*
 * XREFs of ?GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180334C80
 * Callers:
 *     ?GetSize@CRatingsControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1800F3B20 (-GetSize@CRatingsControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180334930 (-AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetSize(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = 2147500037LL;
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    result = 1LL;
    if ( a2 > 1 )
    {
      *a5 = 0;
      a5[1] = 0;
    }
    else
    {
      *a5 = *(_DWORD *)(a1 + 168) + *(_DWORD *)(a1 + 176) + *(_DWORD *)(v7 + 8);
      a5[1] = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 12LL) + *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 180);
      return 0LL;
    }
  }
  return result;
}
