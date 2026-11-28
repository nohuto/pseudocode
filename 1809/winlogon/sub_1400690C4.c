/*
 * XREFs of sub_1400690C4 @ 0x1400690C4
 * Callers:
 *     sub_140054518 @ 0x140054518 (sub_140054518.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400690C4(__int64 a1)
{
  HANDLE JobObjectW; // rax
  void *v3; // rdi
  DWORD v4; // eax
  DWORD LastError; // eax
  unsigned __int16 v7; // dx
  void *v8; // rcx
  _DWORD JobObjectInformation[36]; // [rsp+30h] [rbp-A8h] BYREF

  if ( *(_QWORD *)(a1 + 160) )
    return *(_QWORD *)(a1 + 160);
  JobObjectW = CreateJobObjectW(0LL, L"WinlogonAccess");
  *(_QWORD *)(a1 + 160) = JobObjectW;
  v3 = JobObjectW;
  if ( JobObjectW )
  {
    memset(JobObjectInformation, 0, sizeof(JobObjectInformation));
    if ( QueryInformationJobObject(v3, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u, 0LL) )
    {
      v8 = *(void **)(a1 + 160);
      JobObjectInformation[4] |= 0x800u;
      if ( SetInformationJobObject(v8, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u)
        || off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return *(_QWORD *)(a1 + 160);
      }
      LastError = GetLastError();
      v7 = 46;
    }
    else
    {
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return *(_QWORD *)(a1 + 160);
      }
      LastError = GetLastError();
      v7 = 45;
    }
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v7, (__int64)&unk_14008B188, LastError);
    return *(_QWORD *)(a1 + 160);
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v4 = GetLastError();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Cu, (__int64)&unk_14008B188, v4);
  }
  return 0LL;
}
