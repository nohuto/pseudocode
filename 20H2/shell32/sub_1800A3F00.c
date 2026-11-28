/*
 * XREFs of sub_1800A3F00 @ 0x1800A3F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042B1D0 @ 0x18042B1D0 (sub_18042B1D0.c)
 *     sub_18051572C @ 0x18051572C (sub_18051572C.c)
 */

__int64 __fastcall sub_1800A3F00(__int64 a1, unsigned int a2, WPARAM a3, LPARAM a4, __int64 a5, LPVOID lpMem)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v11)(__int64, _QWORD, WPARAM, LPARAM); // rax
  HWND v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h]
  WPARAM v16; // [rsp+40h] [rbp-38h]
  LPARAM v17; // [rsp+48h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-28h]

  v6 = 0LL;
  if ( lpMem )
  {
    _InterlockedIncrement((volatile signed __int32 *)lpMem + 36);
    if ( a2 == 256 && (v14 = a1, v15 = 256, v18 = 0LL, v16 = a3, v17 = a4, (unsigned int)sub_18051572C(&v14)) )
    {
      if ( SetFocus(*((HWND *)lpMem + 105)) && GetFocus() == *((HWND *)lpMem + 105) && GetKeyState(16) >= 0 )
      {
        v13 = (HWND)*((_QWORD *)lpMem + 105);
        *((_DWORD *)lpMem + 223) = 1;
        SendMessageW(v13, 0x100u, a3, a4);
        *((_DWORD *)lpMem + 223) = 0;
      }
    }
    else
    {
      v11 = qword_1806D5A30;
      if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
        v11 = qword_1806D5A30;
      }
      if ( v11 )
        v6 = v11(a1, a2, a3, a4);
      if ( a2 == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 36, 0xFFFFFFFF) == 1 )
      sub_18042B1D0(lpMem);
  }
  return v6;
}
