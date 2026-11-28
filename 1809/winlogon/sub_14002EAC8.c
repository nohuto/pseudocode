/*
 * XREFs of sub_14002EAC8 @ 0x14002EAC8
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int sub_14002EAC8()
{
  BYTE *v0; // rax
  SIZE_T v1; // rbx
  HANDLE ProcessHeap; // rax
  BYTE *v3; // rbx
  HANDLE v4; // rax
  HANDLE v5; // rax
  void *v6; // rbx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+58h] [rbp+10h] BYREF
  DWORD ThreadId; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  ThreadId = 0;
  hKey = 0LL;
  Type = 0;
  cbData = 128;
  LODWORD(v0) = dword_1400A7918;
  if ( dword_1400A7918 != -1 )
  {
LABEL_5:
    if ( (_DWORD)v0 == 1 )
    {
      v5 = CreateThread(0LL, 0LL, sub_140031CD0, 0LL, 4u, &ThreadId);
      v6 = v5;
      if ( v5 )
      {
        SetThreadPriority(v5, -2);
        ResumeThread(v6);
        LODWORD(v0) = CloseHandle(v6);
      }
      else
      {
        LODWORD(v0) = NotifyBootConfigStatus(1);
      }
    }
    goto LABEL_13;
  }
  LODWORD(v0) = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  1u,
                  &hKey);
  if ( !(_DWORD)v0 )
  {
    v1 = 2LL * cbData;
    ProcessHeap = GetProcessHeap();
    v0 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v1);
    v3 = v0;
    if ( !v0 )
      goto LABEL_13;
    *(_WORD *)v0 = 48;
    RegQueryValueExW(hKey, L"ReportBootOk", 0LL, &Type, v0, &cbData);
    dword_1400A7918 = 0;
    dword_1400A7918 = *(_WORD *)v3 != 48;
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v3);
    LODWORD(v0) = dword_1400A7918;
    goto LABEL_5;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LODWORD(v0) = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_14008B798, (unsigned int)v0);
  }
LABEL_13:
  if ( hKey )
    LODWORD(v0) = RegCloseKey(hKey);
  return (int)v0;
}
