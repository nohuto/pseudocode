/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C011E508
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C008FDD4 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C011F134 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        ULONG_PTR a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7)
{
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+70h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp-10h] BYREF
  char v15; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  if ( a1 )
  {
    if ( a3 != 6 || (v8 = *(_DWORD *)(a1 + 32), (v8 & 0x10) != 0) )
    {
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, (__int64)&v14, 0, 0, 0, &v15, &v13);
      v10 = v13;
      if ( v13 )
      {
        if ( a2 == 2 )
        {
          v11 = *(_DWORD *)(v13 + 32);
          if ( (v11 & 0x100000) != 0 && (v11 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v13 + 32), 0x400000u);
            v10 = v13;
          }
        }
        if ( (*(_DWORD *)(v10 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v10 + 36), 0x80u);
          v10 = v13;
        }
        WfpAleDecrementWaitRef(v10 + 104);
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 32);
      if ( a2 == 2 && (v8 & 0x100000) != 0 && (v8 & 0x200000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x400000u);
        v9 = *(_DWORD *)(a1 + 32);
      }
      if ( (v9 & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
    }
  }
  return 0LL;
}
