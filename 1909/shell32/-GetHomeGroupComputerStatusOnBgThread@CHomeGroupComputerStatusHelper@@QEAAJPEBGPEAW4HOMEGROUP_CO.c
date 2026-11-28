/*
 * XREFs of ?GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x18035D164
 * Callers:
 *     ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x18035D0FC (-GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatusOnBgThread(
        char **this,
        const unsigned __int16 *a2,
        enum HOMEGROUP_COMPUTER_STATE *a3)
{
  unsigned __int64 v3; // r9
  int v6; // ecx
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  *(_DWORD *)a3 = 1;
  do
    ++v3;
  while ( a2[v3] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v3, v9, this);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread(
           (LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave,
           this,
           0x208u,
           CHomeGroupComputerStatusHelper::_s_SyncGetComputerState) )
    {
      goto LABEL_8;
    }
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_8:
      v6 = *((_DWORD *)this + 3);
      *(_DWORD *)a3 = *((_DWORD *)this + 2);
    }
  }
  return (unsigned int)v6;
}
