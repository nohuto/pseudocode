/*
 * XREFs of sub_1801EB540 @ 0x1801EB540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8860 @ 0x1801E8860 (sub_1801E8860.c)
 *     sub_1801F9EA4 @ 0x1801F9EA4 (sub_1801F9EA4.c)
 *     sub_1801FA654 @ 0x1801FA654 (sub_1801FA654.c)
 *     sub_1801FD37C @ 0x1801FD37C (sub_1801FD37C.c)
 */

_BOOL8 __fastcall sub_1801EB540(__int64 a1)
{
  BOOL v1; // ebx
  int v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  if ( (*(char *)(a1 + 776) >= 0 || (unsigned int)sub_180087D54(*(_QWORD *)(a1 + 1192), 1LL))
    && !(unsigned int)sub_1801FA654(a1 - 24, v6)
    && (int)sub_1801E8860(a1 + 8, &v4) < 0
    && (unsigned int)sub_1801FD37C(a1 - 24) )
  {
    if ( *(_QWORD *)(a1 + 1192) )
    {
      if ( (unsigned int)sub_1801F9EA4(a1 - 24) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, _BYTE *))(**(_QWORD **)(a1 + 1192) + 112LL))(
          *(_QWORD *)(a1 + 1192),
          2LL,
          v6,
          1LL,
          v6);
        v1 = 0;
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64 *))(**(_QWORD **)(a1 + 1192) + 120LL))(
               *(_QWORD *)(a1 + 1192),
               v6,
               0LL,
               v5) >= 0 )
        {
          if ( v5[0] )
            v1 = *(_DWORD *)(a1 + 460) == 0;
          sub_1800DE7B0(v5);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
