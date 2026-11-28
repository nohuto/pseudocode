/*
 * XREFs of NtfsRepairTrackFileName @ 0x1C005252C
 * Callers:
 *     NtfsRepairClearInUse @ 0x1C0249FF8 (NtfsRepairClearInUse.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

_UNKNOWN **__fastcall NtfsRepairTrackFileName(unsigned __int8 *a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int16 v3; // bp
  void *v5; // rcx
  unsigned __int16 v6; // bp
  unsigned __int16 v8; // di
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = a1[64];
  v5 = *(void **)(a2 + 32);
  v6 = 2 * v3;
  v8 = v6 + 2;
  if ( !v5 )
    goto LABEL_7;
  if ( (a1[65] & 1) != 0 )
  {
    result = (_UNKNOWN **)*(unsigned int *)(a2 + 12);
    if ( ((unsigned __int8)result & 4) == 0 )
    {
      if ( *(_WORD *)(a2 + 26) < v8 )
      {
        ExFreePoolWithTag(v5, 0);
        v5 = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
        *(_DWORD *)(a2 + 24) = 0;
      }
      if ( v5 )
      {
LABEL_9:
        result = (_UNKNOWN **)memmove(v5, a1 + 66, v6);
        *(_WORD *)(a2 + 24) = v6;
        if ( (a1[65] & 1) != 0 )
          *(_DWORD *)(a2 + 12) |= 4u;
        return result;
      }
LABEL_7:
      result = (_UNKNOWN **)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)(v6 + 2), 0x4846744Eu);
      *(_QWORD *)(a2 + 32) = result;
      v5 = result;
      if ( !result )
        return result;
      *(_WORD *)(a2 + 26) = v8;
      goto LABEL_9;
    }
  }
  return result;
}
