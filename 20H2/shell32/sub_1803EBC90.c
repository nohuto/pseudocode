/*
 * XREFs of sub_1803EBC90 @ 0x1803EBC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803E6394 @ 0x1803E6394 (sub_1803E6394.c)
 */

__int64 __fastcall sub_1803EBC90(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // eax

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1803E6394(*((_QWORD *)off_1806D3008 + 2), 0x15u, (__int64)&unk_18063B9E0, a2);
  sub_1800B6DA8((_QWORD *)(a1 + 56), a2);
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      v4 = v6;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x16u, (__int64)&unk_18063B9E0, v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
