/*
 * XREFs of HeapWalk @ 0x180100630
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall HeapWalk(HANDLE hHeap, LPPROCESS_HEAP_ENTRY lpEntry)
{
  __int16 v2; // di
  int v4; // eax
  void *v5; // rax
  void *v6; // rax
  PVOID HeapEntry; // [rsp+20h] [rbp-30h] BYREF
  __int64 cbData; // [rsp+28h] [rbp-28h]
  BYTE cbOverhead; // [rsp+30h] [rbp-20h]
  BYTE iRegionIndex; // [rsp+31h] [rbp-1Fh]
  __int16 v12; // [rsp+32h] [rbp-1Eh]
  void *v13; // [rsp+38h] [rbp-18h]
  void *v14; // [rsp+40h] [rbp-10h]
  void *v15; // [rsp+48h] [rbp-8h]

  v2 = 4;
  if ( lpEntry->lpData )
  {
    HeapEntry = lpEntry->lpData;
    iRegionIndex = lpEntry->iRegionIndex;
    cbOverhead = lpEntry->cbOverhead;
    cbData = lpEntry->cbData;
    if ( (lpEntry->wFlags & 1) != 0 )
    {
      v12 = 2;
    }
    else if ( (lpEntry->wFlags & 2) != 0 )
    {
      v12 = 4096;
    }
    else
    {
      v12 = (lpEntry->wFlags & 4) != 0;
    }
  }
  else
  {
    HeapEntry = 0LL;
  }
  v4 = RtlWalkHeap(hHeap, &HeapEntry);
  if ( v4 >= 0 )
  {
    lpEntry->lpData = HeapEntry;
    lpEntry->cbData = cbData;
    lpEntry->cbOverhead = cbOverhead;
    lpEntry->iRegionIndex = iRegionIndex;
    if ( (v12 & 1) != 0 )
    {
      lpEntry->wFlags = 4;
      if ( (v12 & 0x400) != 0 )
      {
        v2 = 36;
        lpEntry->wFlags = 36;
      }
      if ( (v12 & 0x200) != 0 )
      {
        v5 = v13;
        lpEntry->wFlags = v2 | 0x10;
        lpEntry->Block.hMem = v5;
      }
      lpEntry->Region.lpFirstBlock = 0LL;
      lpEntry->Block.dwReserved[2] = 0;
      return 1;
    }
    if ( (v12 & 2) != 0 )
    {
      lpEntry->Block.hMem = v13;
      lpEntry->Region.lpFirstBlock = v14;
      v6 = v15;
      lpEntry->wFlags = 1;
    }
    else
    {
      if ( (v12 & 0x1000) == 0 )
      {
        lpEntry->wFlags = 0;
        return 1;
      }
      v6 = 0LL;
      lpEntry->wFlags = 2;
      lpEntry->Block.hMem = 0LL;
      lpEntry->Region.lpFirstBlock = 0LL;
    }
    lpEntry->Region.lpLastBlock = v6;
    return 1;
  }
  BaseSetLastNTError(v4);
  return 0;
}
