/*
 * XREFs of sub_180430E0C @ 0x180430E0C
 * Callers:
 *     sub_18042CC90 @ 0x18042CC90 (sub_18042CC90.c)
 *     sub_18042CCF0 @ 0x18042CCF0 (sub_18042CCF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430E0C(__int64 a1, __int64 *a2, int a3)
{
  __int64 v7; // rcx
  unsigned int v8; // ecx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+2Ch] [rbp-1Ch]

  if ( !IsWindowVisible(*(HWND *)(a1 + 840)) )
    return 0xFFFFFFFFLL;
  v7 = *(_QWORD *)(a1 + 880);
  v10 = *a2;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 472LL))(v7, &v10);
  if ( (v11 & 0xF3000000) != 0 )
    return (unsigned int)-1;
  v8 = v12;
  if ( v12 != -1 && a3 )
  {
    v9 = *(_DWORD *)(a1 + 1004);
    if ( v9 == 6 && (v11 & 0x80u) != 0 )
      return (unsigned int)-1;
    if ( (v11 & 0x180) != 0 || (unsigned int)(v9 - 3) <= 1 && (v11 & 0x600) != 0 )
      return (unsigned int)-1;
  }
  return v8;
}
