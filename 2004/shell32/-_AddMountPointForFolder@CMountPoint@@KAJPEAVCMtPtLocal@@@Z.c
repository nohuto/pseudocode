/*
 * XREFs of ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x18039BFE8
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMountPoint::_AddMountPointForFolder(struct CMtPtLocal *p)
{
  unsigned int v2; // ebx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  HDPA v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(p);
  CCritSecDelayInitBase::Enter(v3);
  if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 240)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v7 = g_pfn_DPA_Create(4);
    *(_QWORD *)(v6 + 240) = v7;
    v5 = (unsigned int)-(v7 != 0LL);
    v2 = v7 == 0LL ? 0x8007000E : 0;
  }
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 240) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
    if ( DPA_InsertPtr(*(HDPA *)(v9 + 240), 0x7FFFFFFF, p) == -1 )
    {
      v2 = -2147024882;
    }
    else
    {
      v2 = 0;
      _InterlockedIncrement((volatile signed __int32 *)p + 12);
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection(v10);
  return v2;
}
