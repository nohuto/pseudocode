/*
 * XREFs of ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1801F60B8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1801F231C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa4d8fb10464c7e88f280d8e8a80a543___ @ 0x1801EFC30 (Windows--Internal--ComTaskPool--QueueTask__lambda_aa4d8fb10464c7e88f280d8e8a80a543___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1801F5130 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEventAsync(InputDialMenuStateModel *this, char a2)
{
  unsigned int v2; // r8d
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 312);
  BYTE8(v9) = a2;
  *(_QWORD *)&v9 = this;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_aa4d8fb10464c7e88f280d8e8a80a543___(
         (__int64)this,
         0x102u,
         v2,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 329) && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1156LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1151LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
