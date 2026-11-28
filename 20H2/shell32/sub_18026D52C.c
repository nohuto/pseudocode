/*
 * XREFs of sub_18026D52C @ 0x18026D52C
 * Callers:
 *     sub_1800AE0D8 @ 0x1800AE0D8 (sub_1800AE0D8.c)
 * Callees:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18026D52C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rax
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _RTL_CRITICAL_SECTION *v16; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  v8 = a5;
  v9 = *(unsigned int **)(a1 + 40);
  v10 = 1 << a5;
  if ( v9 )
    v11 = *v9;
  else
    v11 = 0;
  while ( (--v11 & 0x80000000) == 0 )
  {
    if ( !sub_180036D80(v11) )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a3 + 304LL))(a3, v11, v11, 4LL);
      v13 = *(_QWORD *)(a1 + 40);
      if ( v12 == 1 )
      {
        v14 = sub_1800A0920(v13, v11);
        *(_WORD *)(v14 + 2) |= v10;
      }
      else
      {
        v15 = sub_1800A0920(v13, v11);
        v8 = (unsigned __int16)v10;
        LOWORD(v8) = ~(_WORD)v10;
        *(_WORD *)(v15 + 2) &= ~(_WORD)v10;
      }
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v16);
}
