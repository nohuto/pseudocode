/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801A2AE0
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A2020 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     SHOpenWithDialog @ 0x1801A84A0 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801056E0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentProcessName(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  char *v3; // rax
  wil::details *v4; // rcx
  char *v5; // rbx
  unsigned int LastErrorFailHr; // edi
  signed int Error; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v5 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u)
      || (Error = ResultFromKnownLastError(), LastErrorFailHr = Error, Error >= 0) )
    {
      LastErrorFailHr = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\openwithtelemetry.h",
        (const char *)(unsigned int)Error);
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return LastErrorFailHr;
}
