/*
 * XREFs of Ucx_ClassBindClient @ 0x1C0002200
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x1C0002110 (Ucx_VerifyClientVersionAndFunctionCount.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

__int64 __fastcall Ucx_ClassBindClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rax
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x1Bu,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
  v6 = *(_QWORD **)(a1 + 48);
  if ( v6 )
  {
    *v6 = 0LL;
    result = Ucx_VerifyClientVersionAndFunctionCount((unsigned int *)a1, a2, a3, a4);
    if ( (int)result >= 0 )
    {
      memmove(*(void **)(a1 + 32), &off_1C0024128, 8LL * *(unsigned int *)(a1 + 40));
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x10uLL, 0x44434855u);
      if ( PoolWithTag )
      {
        *(_DWORD *)PoolWithTag = 16;
        PoolWithTag[1] = a2;
        **(_QWORD **)(a1 + 48) = PoolWithTag;
        return 0LL;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            8u,
            0x1Du,
            (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
        return 3221225626LL;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        8u,
        0x1Cu,
        (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
    return 3221225485LL;
  }
  return result;
}
