/*
 * XREFs of IppQueryInterface @ 0x1C008DDC0
 * Callers:
 *     IpNlpQueryInterface @ 0x1C003C130 (IpNlpQueryInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008DC50 (IppNotifyInterfaceChangeToNlClients.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // r9d
  bool v4; // al
  int v5; // eax
  unsigned int v6; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 376);
  if ( v2 )
    v3 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    v3 = 0;
  *(_DWORD *)a2 = v3;
  *(_QWORD *)(a2 + 16) = a1 + 824;
  *(_QWORD *)(a2 + 24) = a1 + 840;
  *(_QWORD *)(a2 + 32) = a1 + 868;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 40);
  v4 = (*(_BYTE *)(a1 + 400) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17560LL) > 0;
  *(_BYTE *)(a2 + 8) = v4;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 400) & 0x40) != 0;
  *(_BYTE *)(a2 + 10) = *(_DWORD *)(a1 + 424) != 0;
  v5 = -1;
  v6 = *(_DWORD *)(a1 + 444);
  if ( v6 != -1 )
    v5 = v6 >> 1;
  result = (unsigned int)(1000 * v5);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
