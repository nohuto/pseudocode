/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x1804CAE50
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1804B70A8 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SetLibraryPinStateOnItem @ 0x1804D7514 (SetLibraryPinStateOnItem.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Library_SetPinUnpinThread_Start, a3);
  v4 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)a1 + 2) == 0;
    SetLibraryPinStateOnItem(ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'((LPVOID *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, &ShellTask_Library_SetPinUnpinThread_Stop, v7);
  return 0LL;
}
