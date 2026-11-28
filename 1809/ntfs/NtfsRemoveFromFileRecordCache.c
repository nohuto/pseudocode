/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x1C0022ADC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rbx
  __int64 result; // rax
  void *v6; // rcx
  __int64 v7; // rcx

  v2 = *(_DWORD *)(a1 + 256);
  if ( v2 == 1 )
    goto LABEL_2;
  if ( *(_DWORD *)(a1 + 256) != 2 )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 256) - 3);
    if ( *(_DWORD *)(a1 + 256) != 3 )
    {
      if ( *(_DWORD *)(a1 + 256) != 4 )
      {
LABEL_17:
        v4 = 0LL;
        goto LABEL_3;
      }
      v4 = a1 + 312;
      result = *(_QWORD *)(a1 + 312);
      if ( *(_DWORD *)(result + 44) == a2 )
        goto LABEL_3;
    }
    v4 = a1 + 296;
    result = *(_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(result + 44) == a2 )
      goto LABEL_3;
  }
  v4 = a1 + 280;
  result = *(_QWORD *)(a1 + 280);
  if ( *(_DWORD *)(result + 44) != a2 )
  {
LABEL_2:
    v4 = a1 + 264;
    result = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(result + 44) == a2 )
      goto LABEL_3;
    goto LABEL_17;
  }
LABEL_3:
  if ( v4 )
  {
    v6 = *(void **)(v4 + 8);
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v4 + 8) = 0LL;
      v2 = *(_DWORD *)(a1 + 256);
    }
    v7 = (unsigned int)(v2 - 1);
    *(_DWORD *)(a1 + 256) = v7;
    result = 16 * v7 + a1 + 264;
    if ( result != v4 )
      *(_OWORD *)v4 = *(_OWORD *)result;
  }
  return result;
}
