/*
 * XREFs of IppRecomputeMetric @ 0x1C007E2F8
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C007DEF0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x1C0148DE0 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0149138 (IppDeleteSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v5; // edx
  bool v6; // di
  int v7; // r14d
  _QWORD *v8; // rsi
  _QWORD *v9; // r11
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r8
  unsigned int v12; // r9d
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 28);
  v6 = *(_DWORD *)(v1 + 32) == 1 || v5 == 1 || (unsigned int)(v5 - 8) <= 1;
  v7 = *(_DWORD *)(a1 + 408);
  v8 = (_QWORD *)(a1 + 360);
  v9 = *(_QWORD **)(a1 + 360);
  while ( v9 != v8 )
  {
    v10 = *(_QWORD *)(*(v9 - 3) + 16LL);
    if ( v6 )
      v10 >>= 1;
    if ( v5 == 1 || v5 <= 9 && v5 > 7 )
      v11 = &IpWirelessMediumSpeedMetric;
    else
      v11 = &IpWiredMediumSpeedMetric;
    v12 = 0;
    if ( v10 < v11[1] )
    {
      do
        ++v12;
      while ( v10 < v11[2 * v12 + 1] );
    }
    v9 = (_QWORD *)*v9;
    v2 += LODWORD(v11[2 * v12]);
    ++v3;
  }
  if ( v3 )
    result = v2 / v3;
  else
    result = 1LL;
  *(_DWORD *)(a1 + 408) = result;
  if ( v7 != (_DWORD)result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 9);
  }
  return result;
}
