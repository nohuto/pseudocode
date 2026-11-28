/*
 * XREFs of sub_180040B7C @ 0x180040B7C
 * Callers:
 *     sub_1800C5120 @ 0x1800C5120 (sub_1800C5120.c)
 *     sub_1800E34E0 @ 0x1800E34E0 (sub_1800E34E0.c)
 * Callees:
 *     sub_180040CDC @ 0x180040CDC (sub_180040CDC.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180040B7C(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HANDLE CurrentProcess; // rax
  int v11; // edi
  _QWORD v13[10]; // [rsp+30h] [rbp-29h] BYREF
  __int64 ProcessInformation; // [rsp+80h] [rbp+27h] BYREF

  *a4 = 0LL;
  v8 = sub_180040F50(0xE0uLL);
  ProcessInformation = v8;
  if ( v8 )
    v9 = sub_180040CDC(v8, a2, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    memset(v13, 0, sizeof(v13));
    LOBYTE(v13[2]) = 113;
    v13[1] = &off_1806D4220;
    HIDWORD(v13[2]) = 1;
    LODWORD(v13[7]) = 10;
    BYTE4(v13[7]) = 112;
    LODWORD(v13[3]) = 4;
    LODWORD(v13[5]) = 4;
    CurrentProcess = GetCurrentProcess();
    if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation )
    {
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      LODWORD(v13[9]) = 1;
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v13[8] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v11 = CRegFolder_CreateAndInit(v13, v9 + 32, &iid, v9 + 112);
    if ( v11 >= 0 )
      v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v9 + 24))(*(_QWORD *)(v9 + 24), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 24) + 16LL))(*(_QWORD *)(v9 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
