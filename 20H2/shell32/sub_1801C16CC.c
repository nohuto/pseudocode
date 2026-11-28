/*
 * XREFs of sub_1801C16CC @ 0x1801C16CC
 * Callers:
 *     sub_1801C1E80 @ 0x1801C1E80 (sub_1801C1E80.c)
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1801C16CC(
        __int64 a1,
        unsigned int a2,
        __int64 a3))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64, __int64); // rbp
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned int v9; // edi
  void (__fastcall *v10)(__int64, _QWORD); // rbx

  v5 = sub_1800C5678(*(_QWORD *)(a1 + 120), 0x100u, a2, a3);
  switch ( a2 )
  {
    case 9u:
      v8 = *(_QWORD *)(a1 + 80);
      v9 = 0;
      if ( v8 && *(_DWORD *)(a1 + 368) )
      {
        v10 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL);
        LOBYTE(v9) = GetKeyState(16) >= 0;
        v10(v8, v9);
      }
      break;
    case 0xDu:
      v7 = *(_QWORD *)(a1 + 80);
      if ( v7 && *(_DWORD *)(a1 + 368) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
      break;
    case 0x1Bu:
      v6 = *(_QWORD *)(a1 + 80);
      if ( v6 )
      {
        if ( *(_DWORD *)(a1 + 368) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      }
      break;
  }
  return v5;
}
