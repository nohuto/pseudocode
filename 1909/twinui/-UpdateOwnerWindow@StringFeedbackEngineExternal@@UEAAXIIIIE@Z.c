/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineExternal@@UEAAXIIIIE@Z @ 0x1802382D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall StringFeedbackEngineExternal::UpdateOwnerWindow(
        StringFeedbackEngineExternal *this,
        int a2,
        __int64 a3,
        int a4,
        signed int a5,
        char a6)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, float *, __int64); // rax
  int v9; // eax
  float v10[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)this + 1);
  v7 = a3;
  LOBYTE(a3) = a6;
  v10[0] = (float)a2;
  v10[1] = (float)v7;
  v8 = *(__int64 (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v6 + 64LL);
  v10[2] = (float)a4;
  v10[3] = (float)a5;
  v9 = v8(v6, v10, a3);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
}
