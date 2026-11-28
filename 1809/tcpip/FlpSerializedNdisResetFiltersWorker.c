/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x1C01AF700
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // r9d
  int v3; // eax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v1 = *(_DWORD *)(a1 + 840);
  if ( v1 )
  {
    v3 = FlpNdisRequestUnderReference(a1, 0, 1u, v1, 0LL, 0, 0LL);
    if ( v3 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v5) = v3;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
        *(_DWORD *)(a1 + 936),
        v5);
    }
  }
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v7, 4, 0LL);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    LODWORD(v6) = result;
    return WPP_SF_Dd(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0x2Bu,
             (__int64)&WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids,
             *(_DWORD *)(a1 + 936),
             v6);
  }
  return result;
}
