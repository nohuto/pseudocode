/*
 * XREFs of IpNlpQueryInterface @ 0x1C0093870
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1C00AC05C (IppQueryInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C00B1AA4 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // bl
  int v6; // edx
  int v7; // edx
  int v8; // eax
  unsigned int v9; // ecx
  __int64 InterfaceByRequest; // rax
  void *v12; // r11

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  if ( v2 )
  {
    v6 = *(_DWORD *)(v2 + 376);
    if ( v6 )
      v7 = v6 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 40LL);
    else
      v7 = 0;
    *(_DWORD *)a2 = v7;
    *(_QWORD *)(a2 + 16) = v2 + 824;
    *(_QWORD *)(a2 + 24) = v2 + 840;
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v2 + 40);
    if ( (*(_BYTE *)(v2 + 400) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19656LL) > 0 )
      v3 = 1;
    *(_BYTE *)(a2 + 8) = v3;
    *(_BYTE *)(a2 + 9) = (*(_BYTE *)(v2 + 400) & 0x40) != 0;
    v8 = -1;
    v9 = *(_DWORD *)(v2 + 444);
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
      *(_QWORD *)(a2 + 32) = 0LL;
    IppDereferenceInterface(v12);
    return 0LL;
  }
  return 3221226021LL;
}
