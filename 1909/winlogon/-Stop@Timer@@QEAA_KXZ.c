/*
 * XREFs of ?Stop@Timer@@QEAA_KXZ @ 0x140031E78
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Timer::Stop(Timer *this)
{
  __int64 *v1; // rbx
  __int64 v3; // rdx

  v1 = (__int64 *)((char *)this + 8);
  v3 = *((_QWORD *)this + 1);
  if ( !v3 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)this + 1);
    v3 = *v1;
  }
  return (v3 - *(_QWORD *)this) / 0x2710uLL;
}
