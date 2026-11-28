/*
 * XREFs of NtfsRepairExceptionFilterForCreate @ 0x1C0128ED0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairExceptionFilterForCreate(__int64 a1, _DWORD **a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax

  if ( **a2 == -1073741566 )
  {
    v4 = *(_QWORD *)(a1 + 344);
    if ( v4 )
    {
      if ( (v4 & 3) == 0 && (*(_DWORD *)(v4 + 16) & 0x400) != 0 )
      {
        v5 = *(_QWORD *)(a3 + 96);
        if ( v5 )
        {
          v6 = *(_QWORD *)(a3 + 88);
          if ( v6 )
            v7 = *(_QWORD *)(v6 + 8);
          else
            v7 = *(_QWORD *)(v5 + 8);
          *(_QWORD *)(v4 + 64) = v7;
        }
      }
    }
  }
  return 0LL;
}
