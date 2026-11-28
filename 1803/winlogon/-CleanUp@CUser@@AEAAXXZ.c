/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x140040C38
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14003FBB0 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140040D94 (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140044AC0 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall CUser::CleanUp(HANDLE *this)
{
  HANDLE v2; // rcx
  HANDLE v3; // rcx
  HANDLE v4; // rcx
  HANDLE v5; // r8
  HANDLE v6; // rcx

  CUser::LogoffCleanup((CUser *)this);
  v2 = this[54];
  if ( v2 && WaitForSingleObject(v2, 0) != 258 )
  {
    CloseHandle(this[54]);
    this[54] = 0LL;
  }
  HeapFree(this[1], 0, this[12]);
  this[12] = 0LL;
  HeapFree(this[1], 0, this[11]);
  this[11] = 0LL;
  HeapFree(this[1], 0, this[13]);
  this[13] = 0LL;
  if ( this[14] )
    UHHeapFree(this + 14);
  UHHeapFree(this + 20);
  HeapFree(this[1], 0, this[32]);
  this[32] = 0LL;
  CUser::CloseHKeyCurrentUser((CUser *)this);
  UHHeapFree(this + 15);
  v3 = this[17];
  if ( v3 )
  {
    NtClose(v3);
    this[17] = 0LL;
  }
  v4 = this[18];
  if ( v4 )
  {
    NtClose(v4);
    this[18] = 0LL;
  }
  if ( this[59] )
    UHHeapFree(this + 59);
  v5 = this[27];
  if ( v5 )
  {
    HeapFree(this[1], 0, v5);
    this[27] = 0LL;
  }
  v6 = this[29];
  if ( v6 )
  {
    if ( *((_DWORD *)this + 60) )
      LsaFreeReturnBuffer(v6);
    else
      MemoryFree(v6);
    this[29] = 0LL;
  }
}
