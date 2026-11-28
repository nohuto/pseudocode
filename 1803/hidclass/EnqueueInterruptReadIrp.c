/*
 * XREFs of EnqueueInterruptReadIrp @ 0x1C000AC04
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall EnqueueInterruptReadIrp(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      13,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpCancelReadIrp);
  if ( *(_BYTE *)(a3 + 68) )
  {
    if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v6 = -1073741536;
      goto LABEL_11;
    }
    *(_QWORD *)(a3 + 176) = a3 + 168;
    *(_QWORD *)(a3 + 168) = a3 + 168;
  }
  else
  {
    v7 = (_QWORD *)v4[4];
    a2 = (_QWORD *)(a3 + 168);
    if ( (_QWORD *)*v7 != v4 + 3 )
      __fastfail(3u);
    *a2 = v4 + 3;
    *(_QWORD *)(a3 + 176) = v7;
    *v7 = a2;
    v4[4] = a2;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v8 = *(_QWORD *)(a3 + 184);
  v6 = 259;
  *(_BYTE *)(v8 + 3) |= 1u;
LABEL_11:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      14,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  return v6;
}
