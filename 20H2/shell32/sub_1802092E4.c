/*
 * XREFs of sub_1802092E4 @ 0x1802092E4
 * Callers:
 *     sub_180207B64 @ 0x180207B64 (sub_180207B64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802092E4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *))
{
  int v4; // ebx
  __int64 (__fastcall **v5)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD v7[3]; // [rsp+28h] [rbp-E0h] BYREF
  int v8; // [rsp+40h] [rbp-C8h]
  int v9; // [rsp+44h] [rbp-C4h]
  _DWORD v10[48]; // [rsp+48h] [rbp-C0h] BYREF

  v4 = (**a2)(a2, &stru_1806000B0, v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(*(_QWORD *)v7[0] + 56LL))(
           v7[0],
           &unk_180627D18,
           ((*(_DWORD *)(a1 + 88) & 4) == 0) | 2u);
    if ( v4 >= 0 )
    {
      memset(v10, 0, 0xB8uLL);
      v10[0] = 184;
      v10[3] = 134;
      v10[1] = 9;
      LoadStringW(hInstance, 0x8050u, (LPWSTR)&v10[6], 80);
      v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _DWORD *))(*(_QWORD *)v7[0] + 24LL))(
             v7[0],
             &rpkey,
             v10);
      if ( v4 >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
        {
          v10[1] = 1;
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _DWORD *))(*(_QWORD *)v7[0] + 24LL))(
                 v7[0],
                 &qword_18064FB88,
                 v10);
        }
        if ( v4 >= 0 )
        {
          v8 = 10;
          v5 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*a2;
          *(GUID *)&v7[1] = rpkey.fmtid;
          v9 = 1;
          v4 = ((__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))v5)[27](a2, &v7[1], 1LL);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
  }
  return (unsigned int)v4;
}
