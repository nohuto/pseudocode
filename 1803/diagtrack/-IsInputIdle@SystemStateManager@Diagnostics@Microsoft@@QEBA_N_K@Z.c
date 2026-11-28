/*
 * XREFs of ?IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180087C54
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800542A0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180050854 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::IsInputIdle(
        Microsoft::Diagnostics::SystemStateManager *this,
        unsigned __int64 a2)
{
  __int64 v5; // rax
  ULONGLONG TickCount64; // rax
  unsigned __int64 v7; // rax
  ULONGLONG v8; // rax
  NTSTATUS v9; // eax
  char v10; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int OutputBuffer; // [rsp+40h] [rbp+8h] BYREF
  ULONGLONG v13; // [rsp+50h] [rbp+18h]

  if ( *((_BYTE *)this + 222) )
    return 0;
  v5 = *((_QWORD *)this + 31);
  if ( !v5 )
    v5 = MEMORY[0x7FFE02E4];
  if ( v5 + 60000 >= a2 )
    return 0;
  if ( (*((_QWORD *)this + 30) & 1) == 0 )
  {
    TickCount64 = GetTickCount64();
    v7 = TickCount64 <= a2 ? 0LL : TickCount64 - a2;
    if ( v7 > 0xEA60 )
      return 1;
  }
  v8 = *((_QWORD *)this + 32);
  if ( (v8 >> 1) + 60000 < a2 )
  {
    OutputBuffer = 0;
    v9 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x3E3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = OutputBuffer;
    v8 = (2 * GetTickCount64()) | ((v10 & 2) != 0);
    v13 = v8;
    *((_QWORD *)this + 32) = v8;
  }
  return (v8 & 1) == 0;
}
