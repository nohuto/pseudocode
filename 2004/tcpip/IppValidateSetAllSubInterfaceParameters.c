/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C0154ADC
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0150070 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0028360 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C005A388 (IppIsCompartmentAccessibleByThread.c)
 *     Feature_Servicing_IPMtu_32751610__private_IsEnabled @ 0x1C009FBC8 (Feature_Servicing_IPMtu_32751610__private_IsEnabled.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rdi
  unsigned int *v5; // rax
  unsigned int v6; // edx
  _DWORD *v8; // rax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 16 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  if ( (unsigned int)Feature_Servicing_IPMtu_32751610__private_IsEnabled() )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v2, v2 + 1);
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    v5 = *(unsigned int **)(a1 + 32);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 )
      {
        if ( v6 < *(unsigned __int16 *)(v3 + 17582) || v6 > *(_DWORD *)(*((_QWORD *)SubInterfaceByLuid + 5) + 8LL) )
        {
          IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
          return 3221225485LL;
        }
      }
    }
  }
  else
  {
    v8 = *(_DWORD **)(a1 + 32);
    if ( v8 && *v8 && *v8 < (unsigned int)*(unsigned __int16 *)(v3 + 17580) )
      return 3221225485LL;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v2, v2 + 1);
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
  }
  if ( !IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), 0LL, 1) )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221226021LL;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}
