/*
 * XREFs of sub_18045F740 @ 0x18045F740
 * Callers:
 *     sub_18045F88C @ 0x18045F88C (sub_18045F88C.c)
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 * Callees:
 *     sub_180022020 @ 0x180022020 (sub_180022020.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180429E74 @ 0x180429E74 (sub_180429E74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045F740(
        __int64 a1,
        __int64 a2,
        IShellFolder *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  unsigned int v12; // ebx
  unsigned __int16 *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v12 = 0;
  if ( !a7 )
    goto LABEL_13;
  v17 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, IShellFolder *, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         a2,
         a3,
         0LL,
         &stru_1805FB728,
         &v17) >= 0 )
  {
    v13 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    v15 = sub_1800A9940(a3, v13, v14, 537395200);
    if ( !sub_180022020(v15, a8, 1) )
      v12 = 1073741826;
  }
  sub_1800E2310(&v17);
  if ( !v12 )
  {
LABEL_13:
    if ( (unsigned int)sub_180429E74(a5, a1, a2, a3, a4, a6, 13) )
    {
      if ( !(unsigned int)sub_180429E74(a5, a1, a2, a3, a4, a6, 2) )
        return 268435458;
    }
    else
    {
      return 2;
    }
  }
  return v12;
}
