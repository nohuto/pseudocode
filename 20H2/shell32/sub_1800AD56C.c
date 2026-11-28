/*
 * XREFs of sub_1800AD56C @ 0x1800AD56C
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

void __fastcall sub_1800AD56C(_QWORD *a1, __int64 a2)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  __int16 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]

  v4 = (HWND)a1[2];
  if ( v4 )
  {
    v5 = SendMessageW(v4, 0x418u, 0LL, 0LL);
    while ( (--v5 & 0x80000000) == 0 )
    {
      v6 = sub_180546FD0(a1[2], v5);
      if ( v6 != -1
        && (*(int (__fastcall **)(_QWORD *, _QWORD, _QWORD, const IID *, __int64 *))(*a1 + 88LL))(
             a1,
             v6,
             0LL,
             &stru_1805FE508,
             &v7) >= 0 )
      {
        v8 = 13;
        v9 = a2;
        (*(void (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v7 + 32LL))(v7, &stru_1805FAF98, 17LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(_QWORD *))(*a1 + 360LL))(a1);
  }
}
