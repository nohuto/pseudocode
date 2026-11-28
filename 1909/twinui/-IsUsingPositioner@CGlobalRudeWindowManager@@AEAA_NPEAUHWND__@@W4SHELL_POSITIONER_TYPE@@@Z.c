/*
 * XREFs of ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18006D340
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x18006D190 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 *     _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009E580 (_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CGlobalRudeWindowManager::IsUsingPositioner(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  bool v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v5 = *(_QWORD *)(a1 + 808);
  if ( !v5 )
    goto LABEL_5;
  v6 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v14) < 0 )
    goto LABEL_5;
  v11 = v14;
  v12 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 264LL))(v11, &v13) >= 0 )
    v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) == a3;
  else
LABEL_5:
    v7 = 0;
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
