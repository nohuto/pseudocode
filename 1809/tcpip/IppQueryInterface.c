/*
 * XREFs of IppQueryInterface @ 0x1C00AC05C
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0093870 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00ABDE0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00BCFB8 (IppNotifyInterfaceChangeToNlClients.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r10d
  char v3; // r9
  int v4; // r10d
  int v5; // eax
  unsigned int v6; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 376);
  v3 = 0;
  if ( v2 )
    v4 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    v4 = 0;
  *(_DWORD *)a2 = v4;
  *(_QWORD *)(a2 + 16) = a1 + 824;
  *(_QWORD *)(a2 + 24) = a1 + 840;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(a1 + 400) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19656LL) > 0 )
    v3 = 1;
  *(_BYTE *)(a2 + 8) = v3;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 400) & 0x40) != 0;
  v5 = -1;
  v6 = *(_DWORD *)(a1 + 444);
  if ( v6 != -1 )
    v5 = v6 >> 1;
  result = (unsigned int)(1000 * v5);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
