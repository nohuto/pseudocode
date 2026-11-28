/*
 * XREFs of sub_1804FE2DC @ 0x1804FE2DC
 * Callers:
 *     sub_1804F7CA0 @ 0x1804F7CA0 (sub_1804F7CA0.c)
 *     sub_1804F871C @ 0x1804F871C (sub_1804F871C.c)
 *     sub_1804FAA00 @ 0x1804FAA00 (sub_1804FAA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FE2DC(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1806077B8,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 537133064LL, &v5) >= 0 )
  {
    return v5 == 536870920;
  }
  return v2;
}
