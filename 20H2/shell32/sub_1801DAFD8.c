/*
 * XREFs of sub_1801DAFD8 @ 0x1801DAFD8
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DA2AC @ 0x1801DA2AC (sub_1801DA2AC.c)
 */

__int64 __fastcall sub_1801DAFD8(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_1801DA2AC(a2, (__int64)a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_1805F6618,
           &stru_1805F6698,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
