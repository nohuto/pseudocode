/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803C58F4
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800BE810 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800BF748 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800BFC9C (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z @ 0x1803C50C0 (-_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1803C58A4 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeRemoved(const unsigned __int16 *a1)
{
  __int64 v2; // rcx
  LPCWSTR *v3; // rdi
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  HANDLE *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  HANDLE v10; // rcx
  __int64 v11; // rax
  WCHAR psz2[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &Shell32_MountPoint_VolumeRemoved_Start);
  v3 = CMtPtLocal::_GetAndRemoveVolumeByID(a1);
  if ( v3 )
  {
    CMountPoint::_SlashToPound(a1, psz2);
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
    CCritSecDelayInitBase::Enter(v5 + 21);
    v6 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(psz2);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 168));
    if ( v6 )
    {
      v10 = v6[65];
      if ( v10 )
      {
        ResetEvent(v10);
        CloseHandle(v6[65]);
      }
      CZeroInitNew::operator delete(v6);
    }
    v11 = Global_WindowsStorage_Untyped_MountPoint(v9);
    (*(void (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)(v11 + 1360) + 32LL))(v11 + 1360, v3[1] + 10);
    CVolume::Release((CVolume *)v3);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &Shell32_MountPoint_VolumeRemoved_Stop);
  return 0LL;
}
