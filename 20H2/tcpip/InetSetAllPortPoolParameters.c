/*
 * XREFs of InetSetAllPortPoolParameters @ 0x1C00F3960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     ValidatePortPoolRw @ 0x1C00F4740 (ValidatePortPoolRw.c)
 */

__int64 __fastcall InetSetAllPortPoolParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // ebx
  __int64 v5; // r8
  _DWORD *v6; // r8

  v2 = (*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  if ( (v3 & 0xFFFFFFFD) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v4 = 0;
    if ( !v5 )
      goto LABEL_8;
    if ( (unsigned __int8)ValidatePortPoolRw(v5) )
    {
      *(_DWORD *)(v2 + 144) = *v6;
      goto LABEL_8;
    }
LABEL_7:
    v4 = -1073741811;
    goto LABEL_8;
  }
  if ( (unsigned int)(v3 - 3) > 1 )
    goto LABEL_7;
  *(_DWORD *)(v2 + 144) = 1073742016;
  v4 = 0;
LABEL_8:
  ExReleaseResourceLite((PERESOURCE)v2);
  KeLeaveCriticalRegion();
  return v4;
}
