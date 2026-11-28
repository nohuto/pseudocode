/*
 * XREFs of IpNlpQueryInterface @ 0x1C007E270
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1C00858A0 (IppQueryInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009A730 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v5; // edx
  int v6; // edx
  bool v7; // al
  int v8; // eax
  unsigned int v9; // ecx
  __int64 InterfaceByRequest; // rax
  void *v12; // r10

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v5 = *(_DWORD *)(v2 + 384);
    if ( v5 )
      v6 = v5 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 40LL);
    else
      v6 = 0;
    *(_DWORD *)a2 = v6;
    *(_QWORD *)(a2 + 16) = v2 + 832;
    *(_QWORD *)(a2 + 24) = v2 + 848;
    *(_QWORD *)(a2 + 32) = v2 + 876;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v2 + 48);
    v7 = (*(_BYTE *)(v2 + 408) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19656LL) > 0;
    *(_BYTE *)(a2 + 8) = v7;
    *(_BYTE *)(a2 + 9) = (*(_BYTE *)(v2 + 408) & 0x40) != 0;
    *(_BYTE *)(a2 + 10) = *(_DWORD *)(v2 + 432) != 0;
    v8 = -1;
    v9 = *(_DWORD *)(v2 + 452);
    if ( v9 != -1 )
      v8 = v9 >> 1;
    *(_DWORD *)(a2 + 4) = 1000 * v8;
    return 0LL;
  }
  InterfaceByRequest = IppFindInterfaceByRequest();
  if ( InterfaceByRequest )
  {
    IppQueryInterface(InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
      *(_QWORD *)(a2 + 40) = 0LL;
    IppDereferenceInterface(v12);
    return 0LL;
  }
  return 3221226021LL;
}
