/*
 * XREFs of sub_18001F130 @ 0x18001F130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022C5D8 @ 0x18022C5D8 (sub_18022C5D8.c)
 */

__int64 __fastcall sub_18001F130(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
    return 2147500033LL;
  if ( *(_DWORD *)(a1 + 44) != 1 )
    return 2147500037LL;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 44), 2) == 4 )
  {
    *(_DWORD *)(a1 + 44) = 4;
    return 0LL;
  }
  else
  {
    sub_18022C5D8();
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  }
}
