/*
 * XREFs of ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAW4OOBEMonitorEvent@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69C91608
 * Callers:
 *     ?FireOOBEMonitorEvent@@YGJW4OOBEMonitorEvent@@@Z @ 0x69C91C38 (-FireOOBEMonitorEvent@@YGJW4OOBEMonitorEvent@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x69B33CCD (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 */

int __fastcall wil::wnf_query_nothrow<enum OOBEMonitorEvent>(int a1, char *a2, PVOID Buffer, int a4)
{
  char v4; // bl
  NTSTATUS v6; // eax
  int v7; // esi
  void *v9; // [esp-18h] [ebp-30h]
  const char *v10; // [esp-14h] [ebp-2Ch]
  const char *v11; // [esp-10h] [ebp-28h]
  ULONG ChangeStamp; // [esp+Ch] [ebp-Ch] BYREF
  ULONG BufferSize; // [esp+10h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  BufferSize = 4;
  v4 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(&WNF_OOBE_SHL_MONITOR_STATE, 0, 0, &ChangeStamp, Buffer, &BufferSize);
  v7 = v6 | 0x10000000;
  if ( v6 >= 0 || v7 == -805306333 )
  {
    if ( ChangeStamp && BufferSize != 4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v9,
        (unsigned int)v10,
        v11);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFF,
      0,
      (int)"Inconsistent state data size in wnf_query",
      (const char *)v9);
    if ( ChangeStamp )
    {
      if ( BufferSize == 4 )
        v4 = 1;
    }
    *a2 = v4;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)(v6 | 0x10000000),
      (unsigned int)v9,
      v10,
      (int)v11);
    return v7;
  }
}
