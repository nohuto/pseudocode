/*
 * XREFs of sub_180202C0C @ 0x180202C0C
 * Callers:
 *     sub_180202210 @ 0x180202210 (sub_180202210.c)
 * Callees:
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180202C0C(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf
  bool v4; // cf
  _QWORD v6[12]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  v2 = *(_QWORD *)(a1 + 80) - 0x4A2C25676A205B57LL;
  if ( *(_QWORD *)(a1 + 80) == 0x4A2C25676A205B57LL )
    v2 = *(_QWORD *)(a1 + 88) + 0x5C864A0578087E48LL;
  if ( !v2 )
  {
    LODWORD(v2) = LoadStringW(hInstance, 0x3417u, Buffer, 260);
    if ( (_DWORD)v2 )
    {
      memset(v6, 0, 0x58uLL);
      v3 = (*(_BYTE *)(a1 + 40) & 0x20) == 0;
      v6[3] = Buffer;
      v6[0] = 0x7FFFFFFF0000000BLL;
      if ( v3 )
        HIDWORD(v6[4]) = sub_180033C5C(0x37u);
      else
        HIDWORD(v6[4]) = -1;
      v4 = *(_DWORD *)(a1 + 160) != 0;
      LODWORD(v6[2]) = 2;
      HIDWORD(v6[1]) = v4 ? 2 : 0;
      LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 64) + 32LL))(
                      *(_QWORD *)(a1 + 64),
                      0LL,
                      0LL,
                      v6);
    }
  }
  return v2;
}
