/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18043173C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F3BF0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F43AC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z @ 0x180430E0C (-_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1804316E8 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeRemoved(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  LPCWSTR *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HANDLE v13; // rcx
  __int64 v14; // rax
  WCHAR psz2[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_VolumeRemoved_Start, a3);
  v5 = CMtPtLocal::_GetAndRemoveVolumeByID(a1);
  if ( v5 )
  {
    CMountPoint::_SlashToPound(a1, psz2);
    v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    CCritSecDelayInitBase::Enter(v8 + 21);
    v9 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(psz2);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 168));
    if ( v9 )
    {
      v13 = v9[65];
      if ( v13 )
      {
        ResetEvent(v13);
        CloseHandle(v9[65]);
      }
      CZeroInitNew::operator delete(v9);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
    (*(void (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)(v14 + 1360) + 32LL))(v14 + 1360, v5[1] + 10);
    CVolume::Release((CVolume *)v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&Shell32_MountPoint_VolumeRemoved_Stop, v6);
  return 0LL;
}
