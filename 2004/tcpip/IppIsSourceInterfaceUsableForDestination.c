/*
 * XREFs of IppIsSourceInterfaceUsableForDestination @ 0x1C009A244
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C007DEC0 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IppIsSourceInterfaceUsableForDestination(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v9; // r9
  int v10; // r8d
  bool result; // al

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  result = 0;
  if ( *(_QWORD *)(*(_QWORD *)a3 + 40LL) == v5 )
  {
    v6 = (*(__int64 (**)(void))(v5 + 152))();
    IppGetInterfaceScopeZoneInline(*(unsigned int **)(a2 + 8), v6);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a3, v7);
    if ( InterfaceScopeZoneInline == v10 && (a3 == v9 || (*(_BYTE *)(a3 + 408) & 0x30) != 0) )
      return 1;
  }
  return result;
}
