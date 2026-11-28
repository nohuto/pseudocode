/*
 * XREFs of HeapWalk @ 0x1800EAF00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall HeapWalk(HANDLE hHeap, LPPROCESS_HEAP_ENTRY lpEntry)
{
  __int16 v2; // di
  __int64 cbData; // rax
  int v5; // eax
  void *v6; // rax
  void *v7; // rax
  PVOID HeapEntry; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  BYTE cbOverhead; // [rsp+30h] [rbp-20h]
  BYTE iRegionIndex; // [rsp+31h] [rbp-1Fh]
  __int16 v13; // [rsp+32h] [rbp-1Eh]
  void *v14; // [rsp+38h] [rbp-18h]
  void *v15; // [rsp+40h] [rbp-10h]
  void *v16; // [rsp+48h] [rbp-8h]

  v2 = 4;
  if ( lpEntry->lpData )
  {
    HeapEntry = lpEntry->lpData;
    iRegionIndex = lpEntry->iRegionIndex;
    cbOverhead = lpEntry->cbOverhead;
    cbData = lpEntry->cbData;
    v10 = cbData;
    if ( (lpEntry->wFlags & 1) != 0 )
    {
      v13 = 2;
    }
    else if ( (lpEntry->wFlags & 2) != 0 )
    {
      v13 = 4096;
      v10 = cbData;
    }
    else
    {
      v13 = (lpEntry->wFlags & 4) != 0;
    }
  }
  else
  {
    HeapEntry = 0LL;
  }
  v5 = RtlWalkHeap(hHeap, &HeapEntry);
  if ( v5 >= 0 )
  {
    lpEntry->lpData = HeapEntry;
    lpEntry->cbData = v10;
    lpEntry->cbOverhead = cbOverhead;
    lpEntry->iRegionIndex = iRegionIndex;
    if ( (v13 & 1) != 0 )
    {
      lpEntry->wFlags = 4;
      if ( (v13 & 0x400) != 0 )
      {
        v2 = 36;
        lpEntry->wFlags = 36;
      }
      if ( (v13 & 0x200) != 0 )
      {
        v6 = v14;
        lpEntry->wFlags = v2 | 0x10;
        lpEntry->Block.hMem = v6;
      }
      lpEntry->Region.lpFirstBlock = 0LL;
      lpEntry->Block.dwReserved[2] = 0;
      return 1;
    }
    if ( (v13 & 2) != 0 )
    {
      lpEntry->Block.hMem = v14;
      lpEntry->Region.lpFirstBlock = v15;
      v7 = v16;
      lpEntry->wFlags = 1;
    }
    else
    {
      if ( (v13 & 0x1000) == 0 )
      {
        lpEntry->wFlags = 0;
        return 1;
      }
      v7 = 0LL;
      lpEntry->wFlags = 2;
      lpEntry->Block.hMem = 0LL;
      lpEntry->Region.lpFirstBlock = 0LL;
    }
    lpEntry->Region.lpLastBlock = v7;
    return 1;
  }
  BaseSetLastNTError(v5);
  return 0;
}
