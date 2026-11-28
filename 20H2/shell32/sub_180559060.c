/*
 * XREFs of sub_180559060 @ 0x180559060
 * Callers:
 *     sub_1803AF5B0 @ 0x1803AF5B0 (sub_1803AF5B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_180559338 @ 0x180559338 (sub_180559338.c)
 */

__int64 __fastcall sub_180559060(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  result = sub_180559338(a1, &v4);
  if ( (int)result >= 0 )
  {
    if ( CoCreateInstance(&stru_180650330, 0LL, 1u, &stru_18064B0D8, &ppv) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0LL, v4);
      if ( v2 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x18u, (__int64)&unk_180650360, v2);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 80LL))(ppv, 0LL, v4) < 0
        && off_1806D3008 != (_UNKNOWN *)&off_1806D3008
        && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      {
        sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 0x19u, (__int64)&unk_180650360, L"publish");
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
