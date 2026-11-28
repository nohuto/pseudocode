/*
 * XREFs of ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x18015C124
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::IsCallerRunningOnLock(
        CLockScreenInterop *this,
        const unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0;
  v5 = *(_QWORD *)this;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64, int *))(*(_QWORD *)v5 + 24LL))(
           v5,
           a2,
           a3,
           &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
    *a4 = v10 != 0;
  }
  return 0LL;
}
