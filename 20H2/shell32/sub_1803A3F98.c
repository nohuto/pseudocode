/*
 * XREFs of sub_1803A3F98 @ 0x1803A3F98
 * Callers:
 *     sub_1803A35E0 @ 0x1803A35E0 (sub_1803A35E0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 */

__int64 __fastcall sub_1803A3F98(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // eax
  wchar_t v11[264]; // [rsp+30h] [rbp-228h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*(_QWORD *)(a1 + 16) + 64LL);
    v3 = v2 ? *v2 : 0;
    v4 = 1;
    if ( *(_DWORD *)(a1 + 28) >= v3 )
      break;
    sub_1800444F8((__int64 *)(a1 + 32));
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(int *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = v6 + 1;
    v7 = sub_1800A7B40(*(int **)(v5 + 64), v6);
    v8 = v7;
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 120LL))(
             v7,
             *(unsigned int *)(a1 + 24),
             a1 + 32);
      v4 = v9;
      if ( !v9 )
        return v4;
      if ( v9 != 1 )
      {
        memset(v11, 0, 0x208uLL);
        (*(void (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v8 + 160LL))(v8, v11, 260LL);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 4) != 0 )
          sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_1806391C0, v11);
      }
    }
    else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 4) != 0 )
    {
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_1806391C0, *(_DWORD *)(a1 + 28) - 1);
    }
  }
  return v4;
}
