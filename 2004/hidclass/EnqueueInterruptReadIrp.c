/*
 * XREFs of EnqueueInterruptReadIrp @ 0x1C0003A38
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall EnqueueInterruptReadIrp(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      13,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpCancelReadIrp);
  if ( !*(_BYTE *)(a3 + 68) )
  {
    v7 = (_QWORD *)v4[4];
    a2 = (_QWORD *)(a3 + 168);
    if ( (_QWORD *)*v7 != v4 + 3 )
      __fastfail(3u);
    *a2 = v4 + 3;
    *(_QWORD *)(a3 + 176) = v7;
    *v7 = a2;
    v4[4] = a2;
    goto LABEL_11;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
  {
    *(_QWORD *)(a3 + 176) = a3 + 168;
    *(_QWORD *)(a3 + 168) = a3 + 168;
LABEL_11:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
    v8 = *(_QWORD *)(a3 + 184);
    v6 = 259;
    *(_BYTE *)(v8 + 3) |= 1u;
    goto LABEL_12;
  }
  v6 = -1073741536;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      14,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
  }
  return v6;
}
