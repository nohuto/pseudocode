/*
 * XREFs of sub_1803EDCB0 @ 0x1803EDCB0
 * Callers:
 *     sub_1803E9AB0 @ 0x1803E9AB0 (sub_1803E9AB0.c)
 *     sub_1803EB460 @ 0x1803EB460 (sub_1803EB460.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9C34 @ 0x1801D9C34 (sub_1801D9C34.c)
 *     sub_1803F0290 @ 0x1803F0290 (sub_1803F0290.c)
 */

__int64 __fastcall sub_1803EDCB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax

  v4 = a2;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(a3, a2, a4);
  if ( v5 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      v7 = L"src";
      if ( (v4 & 1) != 0 )
        v7 = L"dest";
      sub_1803F0290(*((_QWORD *)off_1806D3008 + 2), 11, (_DWORD)off_1806D3008, v4 >> 1, (__int64)v7, v5);
    }
  }
  else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    v6 = L"src";
    if ( (v4 & 1) != 0 )
      v6 = L"dest";
    sub_1801D9C34(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_18063B9E0, v4 >> 1, (__int64)v6);
  }
  return (unsigned int)v5;
}
