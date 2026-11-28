/*
 * XREFs of sub_180395BD0 @ 0x180395BD0
 * Callers:
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180496994 @ 0x180496994 (sub_180496994.c)
 */

__int64 __fastcall sub_180395BD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = sub_180496994(0LL, a2, &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v12 + 32LL))(
           v12,
           a1 + 558,
           a1 + 44,
           a2,
           *(_QWORD *)(a1 + 1112),
           a1 + 1072);
    if ( v8 < 0 )
    {
      v9 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_12;
      v10 = 194;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 40LL))(a3, v12);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &stru_180605F50, a5);
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        return (unsigned int)v8;
      }
      v9 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_12;
      v10 = 193;
    }
    sub_1801D9B68(v9[12], v10, (__int64)&unk_180638AE0, v8);
    goto LABEL_12;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xC3u, (__int64)&unk_180638AE0, v8);
  return (unsigned int)v8;
}
