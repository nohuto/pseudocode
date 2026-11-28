/*
 * XREFs of WfpIpv4InterfaceChangeCallback @ 0x1C0091AD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C0091B4C (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C0091BA8 (WfpAcquireSmallReadLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall WfpIpv4InterfaceChangeCallback(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 i; // r8
  bool v7; // al
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    memset(v8, 0, 0x20uLL);
    WfpAcquireSmallReadLock(v4, v8);
    for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
    {
      v5 = *(_QWORD *)(i + 40);
      if ( *(_DWORD *)(v5 + 8) == *(_DWORD *)(a2 + 16) )
      {
        v7 = *(_BYTE *)(a2 + 42) || *(_BYTE *)(a2 + 41);
        *(_BYTE *)(i + 48) = v7;
      }
    }
    WfpReleaseSmallReadLock(v5, v8);
  }
}
