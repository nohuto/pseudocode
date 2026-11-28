/*
 * XREFs of sub_180392600 @ 0x180392600
 * Callers:
 *     sub_18039295C @ 0x18039295C (sub_18039295C.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_180392600(LPCWCH lpString2, LPCWCH a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH v12; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v9 = -2147467259;
  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v14) >= 0 && v14 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
           a3,
           0LL,
           &stru_180605F50,
           &v11) < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x9Au, (__int64)&unk_180638AE0, -2147467259);
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWCH *, _QWORD, LPCWCH *))(*(_QWORD *)v11 + 24LL))(
             v11,
             0LL,
             0LL,
             &v12,
             0LL,
             &lpString1) < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x99u, (__int64)&unk_180638AE0, -2147467259);
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
          && (!a2 || CompareStringOrdinal(v12, -1, a2, -1, 1) == 2) )
        {
          v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
        }
        CoTaskMemFree((LPVOID)v12);
        CoTaskMemFree((LPVOID)lpString1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v9;
}
