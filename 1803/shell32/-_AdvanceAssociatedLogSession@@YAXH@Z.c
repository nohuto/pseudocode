/*
 * XREFs of ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x180450DFC
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180023E80 (-Initialize@CUserAssist@@AEAAJXZ.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180450E54 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x180451EA8 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

void __fastcall _AdvanceAssociatedLogSession()
{
  unsigned int v0; // ebx
  CUADBLog **v1; // rsi
  _DWORD *v2; // rdi

  v0 = 0;
  v1 = (CUADBLog **)&g_uempDbLog;
  v2 = &unk_1805F7ECC;
  do
  {
    if ( v0 != 2 && !*v2 )
    {
      if ( *v1 )
        CUADBLog::_ScheduleSnapR(*v1);
    }
    ++v0;
    v2 += 8;
    ++v1;
  }
  while ( v0 < 9 );
}
