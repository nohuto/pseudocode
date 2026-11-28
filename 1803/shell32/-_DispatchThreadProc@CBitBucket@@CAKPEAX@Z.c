/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18028F9D0
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180290810 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18009F500 (-Release@CBitBucket@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18028FAA8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180290018 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x180290CE4 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x180290EDC (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(__int64 a1)
{
  IStream *v2; // rcx
  struct IDataObject *v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_BitBucket_DispatchThread_Start);
  v2 = *(IStream **)(a1 + 24);
  if ( v2 )
  {
    CoGetInterfaceAndReleaseStream(v2, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v3 = *(struct IDataObject **)(a1 + 16);
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v4 )
      {
        case 0x8B:
          CBitBucket::_RestoreFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v3);
          break;
        case 0xFFFFFFFB:
          CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFFLL, *(struct IDataObject **)(a1 + 16));
          break;
        case 0xFFFFFFFE:
          CBitBucket::_DropThreadInit((struct BBTHREADDATA *)a1);
          break;
        case 0xFFFFFFFF:
          CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v3);
          break;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  }
  CBitBucket::Release(*(CBitBucket **)a1);
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, &ShellTask_BitBucket_DispatchThread_Stop);
  return 0LL;
}
