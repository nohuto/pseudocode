/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180025018 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180048368 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800842E0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x180093180 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     CTaskEnumHKCR_Create @ 0x18009DD94 (CTaskEnumHKCR_Create.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x1800EE4C0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x1800EE4D0 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x1800EE4E0 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x1800EE4F0 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     CVerbStateTask_CreateInstance @ 0x1801F0790 (CVerbStateTask_CreateInstance.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1803CCA00 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803CFC0C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803CFE70 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x1803EE8E0 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     CFolderExtractImage_Create @ 0x1803F040C (CFolderExtractImage_Create.c)
 * Callees:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x180026740 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800290D0 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x180039200 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800935F0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800A83E0 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  CGCTask *(__fastcall *v3)(CGCTask *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CGCTask *(__fastcall **)(CGCTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1u);
    }
    else if ( v3 == CGCTask::`vector deleting destructor' )
    {
      CGCTask::`vector deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CGetIconTask::`scalar deleting destructor' )
    {
      CGetIconTask::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CShellFolderSetEnumTask::`scalar deleting destructor' )
    {
      CShellFolderSetEnumTask::`scalar deleting destructor'(this, 1u);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
