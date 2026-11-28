/*
 * XREFs of sub_1801DEA60 @ 0x1801DEA60
 * Callers:
 *     sub_1801E0AD4 @ 0x1801E0AD4 (sub_1801E0AD4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E04A8 @ 0x1801E04A8 (sub_1801E04A8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801DEA60(IID *ObjectCLSID, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  LPVOID v9; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v11[14]; // [rsp+50h] [rbp-59h] BYREF
  HLOCAL hMem[2]; // [rsp+C0h] [rbp+17h]

  *a4 = 1;
  v10 = 0LL;
  sub_18001D3AC((__int64 *)&v10);
  v7 = sub_180059254(ObjectCLSID, 0LL, 0x401u, 1, 2, (IID *)&stru_180626060, &v10);
  if ( v7 )
  {
    v9 = 0LL;
    sub_18001D3AC((__int64 *)&v9);
    v7 = sub_180059254(ObjectCLSID, 0LL, 0x401u, 1, 2, (IID *)&stru_180626050, &v9);
    if ( v7 >= 0 )
    {
      *(_OWORD *)hMem = 0LL;
      memset(v11, 0, sizeof(v11));
      if ( (unsigned int)sub_1801E04A8(v11, a3) )
      {
        *a4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11);
        *(_QWORD *)(a3 + 56) = v11[7];
        *(_QWORD *)(a3 + 104) = v11[13];
      }
      LocalFree(hMem[0]);
      LocalFree(hMem[1]);
    }
    sub_18001D3AC((__int64 *)&v9);
  }
  else
  {
    *a4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, a3);
  }
  sub_18001D3AC((__int64 *)&v10);
  return (unsigned int)v7;
}
