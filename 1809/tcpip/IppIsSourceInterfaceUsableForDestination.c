/*
 * XREFs of IppIsSourceInterfaceUsableForDestination @ 0x1C0063B00
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IppIsSourceInterfaceUsableForDestination(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // r9
  int v8; // r8d
  int v9; // eax
  bool result; // al

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  result = 0;
  if ( *(_QWORD *)(*(_QWORD *)a3 + 40LL) == v5 )
  {
    v6 = (*(__int64 (**)(void))(v5 + 160))();
    v7 = *(_QWORD *)(a2 + 8);
    if ( v6 <= 1 )
      v8 = *(_DWORD *)(v7 + 8);
    else
      v8 = v6 >= 14 ? **(_DWORD **)v7 : *(_DWORD *)(v7 + 4LL * (v6 - 2) + 776) & 0xFFFFFFF;
    if ( v6 <= 1 )
      v9 = *(_DWORD *)(a3 + 8);
    else
      v9 = v6 >= 14 ? **(_DWORD **)a3 : *(_DWORD *)(a3 + 4LL * (v6 - 2) + 776) & 0xFFFFFFF;
    if ( v9 == v8 && (a3 == v7 || (*(_BYTE *)(a3 + 400) & 0x30) != 0) )
      return 1;
  }
  return result;
}
