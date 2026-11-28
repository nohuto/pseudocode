/*
 * XREFs of sub_180551890 @ 0x180551890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180551890(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebp
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // eax
  _QWORD v13[10]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  v6 = a2;
  v8 = -2147467259;
  if ( a2 == -32766 )
  {
    SendMessageW(*(HWND *)(a1 + 184), 0x2004u, 0LL, (LPARAM)a4);
  }
  else
  {
    memset(v13, 0, sizeof(v13));
    v9 = *(_QWORD *)(a1 - 88);
    if ( v9 )
      v13[5] = v9 + 112;
    HIDWORD(v13[3]) = v6;
    v10 = *(_QWORD *)(v9 + 288);
    if ( v10 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(
              v10,
              v13,
              7LL,
              a3,
              a4);
      if ( v11 == 1 )
        return (unsigned int)-2147467259;
      return v11;
    }
  }
  return v8;
}
