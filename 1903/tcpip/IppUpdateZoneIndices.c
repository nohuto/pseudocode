/*
 * XREFs of IppUpdateZoneIndices @ 0x1C0097C4C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098970 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppUpdateZoneIndices(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // r9
  int v6; // ecx
  bool v7; // si
  int v8; // ecx
  bool v9; // di
  int i; // r8d
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v15; // r9
  int v16; // r8d
  __int64 v17; // r10
  _BYTE v18[32]; // [rsp+30h] [rbp-48h] BYREF

  result = (__int64)memset(v18, 0, sizeof(v18));
  v5 = (_DWORD *)(a2 + 8);
  v6 = *(_DWORD *)(a2 + 8);
  v7 = 0;
  if ( v6 != -1 )
  {
    result = a1[194] & 0xFFFFFFF;
    if ( v6 != (_DWORD)result )
      v7 = 1;
  }
  v8 = *(_DWORD *)(a2 + 20);
  v9 = 0;
  if ( v8 != -1 )
  {
    result = a1[197] & 0xFFFFFFF;
    if ( v8 != (_DWORD)result )
      v9 = 1;
  }
  for ( i = 2; i < 14; ++i )
  {
    if ( *v5 != -1 )
    {
      v11 = (unsigned int)(i - 2);
      v12 = (i << 28) | a1[v11 + 194] & 0xFFFFFFF;
      a1[v11 + 194] = v12;
      result = v12 ^ (*v5 ^ v12) & 0xFFFFFFFu;
      a1[v11 + 194] = result;
    }
    ++v5;
  }
  if ( a1[8] && (v7 || v9) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    IppNotifyInterfaceChange((_DWORD)a1, 0, 0, 0, 2);
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 150, v18);
      if ( !result )
        break;
      v13 = *(_DWORD *)(*(_QWORD *)(result - 72 + 16) + 8LL) >> 28;
      if ( v13 == 2 && v7 || v13 == 5 && v9 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v13);
        *(_DWORD *)(v17 + 8) = v16 ^ (v16 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v15 + 104) == 4 )
          IppNotifyAddressChange(v15, 0, 9u);
      }
    }
  }
  return result;
}
