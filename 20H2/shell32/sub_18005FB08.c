/*
 * XREFs of sub_18005FB08 @ 0x18005FB08
 * Callers:
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     sub_18005FDA0 @ 0x18005FDA0 (sub_18005FDA0.c)
 *     sub_180093E5C @ 0x180093E5C (sub_180093E5C.c)
 *     sub_1801E97F0 @ 0x1801E97F0 (sub_1801E97F0.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801EE840 @ 0x1801EE840 (sub_1801EE840.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1804330A8 @ 0x1804330A8 (sub_1804330A8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005FB08(__int64 a1, unsigned int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)sub_18005FC84(a1, a2, a3, (_DWORD)a4, (__int64)a5);
  v6 = 0x456F1F85B63EA76DLL - *a4;
  if ( *a4 == 0x456F1F85B63EA76DLL )
    v6 = 0x8B85FA9E15489CA1uLL - a4[1];
  if ( !v6 )
    goto LABEL_12;
  v7 = 270LL - *a4;
  if ( *a4 == 270LL )
    v7 = 0x46000000000000C0LL - a4[1];
  if ( !v7 )
    goto LABEL_12;
  v8 = 0x400AE38A5632B1A4LL - *a4;
  if ( *a4 == 0x400AE38A5632B1A4LL )
    v8 = 0x95022363CDD48A92uLL - a4[1];
  if ( v8 )
  {
    return (unsigned int)sub_18005FC84(a1, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  else
  {
LABEL_12:
    v14 = 0LL;
    v9 = sub_18005FBE0(a1, a2 >> 31, &v14);
    if ( v9 >= 0 )
    {
      v11 = 0x456F1F85B63EA76DLL - *a4;
      if ( *a4 == 0x456F1F85B63EA76DLL )
        v11 = 0x8B85FA9E15489CA1uLL - a4[1];
      if ( !v11 )
        goto LABEL_22;
      v12 = 0x400AE38A5632B1A4LL - *a4;
      if ( *a4 == 0x400AE38A5632B1A4LL )
        v12 = 0x95022363CDD48A92uLL - a4[1];
      if ( v12 )
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *, _QWORD *))(*(_QWORD *)v14 + 24LL))(
                v14,
                0LL,
                &unk_18064F0F0,
                a4,
                a5);
      else
LABEL_22:
        v13 = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v14)(v14, a4, a5);
      v9 = v13;
    }
    sub_180005630(&v14);
  }
  return (unsigned int)v9;
}
