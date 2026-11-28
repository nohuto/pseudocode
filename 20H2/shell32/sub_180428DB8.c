/*
 * XREFs of sub_180428DB8 @ 0x180428DB8
 * Callers:
 *     sub_180428A60 @ 0x180428A60 (sub_180428A60.c)
 *     sub_180428C4C @ 0x180428C4C (sub_180428C4C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C8F84 @ 0x1801C8F84 (sub_1801C8F84.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180428B54 @ 0x180428B54 (sub_180428B54.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_180428DB8(const WCHAR *a1)
{
  BOOL v2; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-298h] BYREF
  __int64 v6; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v7[624]; // [rsp+30h] [rbp-288h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a1 + 6) )
    goto LABEL_12;
  v6 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &unk_180603E88, &v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, _BYTE *))(*(_QWORD *)v6 + 32LL))(
           v6,
           (unsigned int *)a1 + 1,
           v7);
    v2 = v3 != -2147024875 && v3 != -2147024809 || !(unsigned int)sub_180428B54(a1 + 2);
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_180643FE8, v2);
  }
  sub_1800E2310(&v6);
  if ( !v2 )
  {
LABEL_12:
    v5 = 0;
    LODWORD(v6) = 0;
    sub_1801C8F84(*(unsigned int *)a1, (__int64)&v5, (__int64)&v6);
    v2 = v5 || (_DWORD)v6;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_180643FE8, v2);
  }
  return v2;
}
