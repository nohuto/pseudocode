/*
 * XREFs of ?Stop@CRunningTime@@QEAAXXZ @ 0x1800A5530
 * Callers:
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800A5430 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1800A5590 (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 */

void __fastcall CRunningTime::Stop(CRunningTime *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  bool v5; // cf
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  if ( (int)ULongLongSub(TickCount64, *((_QWORD *)this + 4), &v6) >= 0 )
  {
    v3 = -1LL;
    v4 = *((_QWORD *)this + 1) + v6;
    v5 = v4 < *((_QWORD *)this + 1);
    if ( v4 >= *((_QWORD *)this + 1) )
      v3 = *((_QWORD *)this + 1) + v6;
    *((_QWORD *)this + 1) = v3;
    if ( !v5 )
    {
      ++*((_QWORD *)this + 3);
      *((_QWORD *)this + 2) = v3 / *((_QWORD *)this + 3);
    }
  }
}
