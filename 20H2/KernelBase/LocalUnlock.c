/*
 * XREFs of LocalUnlock @ 0x1800729D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall LocalUnlock(HLOCAL hMem)
{
  BOOL v2; // ebx
  __int16 v3; // cx
  ULONG v4; // ecx

  v2 = 0;
  if ( ((unsigned __int8)hMem & 8) == 0 )
  {
    RtlSetLastWin32Error(0x9Eu);
    return v2;
  }
  RtlLockHeap(BaseHeap);
  if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
  {
    v3 = *((_WORD *)hMem - 3);
    *((_WORD *)hMem - 3) = v3 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        v2 = 1;
        goto LABEL_10;
      }
      v4 = 0;
    }
    else
    {
      *((_WORD *)hMem - 3) = 0;
      v4 = 158;
    }
  }
  else
  {
    v4 = 6;
  }
  RtlSetLastWin32Error(v4);
LABEL_10:
  RtlUnlockHeap(BaseHeap);
  return v2;
}
