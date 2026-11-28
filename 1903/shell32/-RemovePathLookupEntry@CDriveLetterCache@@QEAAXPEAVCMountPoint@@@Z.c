/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800EB884
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800EB450 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800EB650 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800EB820 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180368EF4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x180368BAC (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CDriveLetterCache::RemovePathLookupEntry(CDriveLetterCache *this, struct CMountPoint *a2)
{
  _DWORD *v2; // rax
  int v5; // ebx
  int v6; // ebx
  INT_PTR v7; // rdi
  struct CMountPoint **Ptr; // r14
  unsigned int v9; // edx

  if ( a2 )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 104);
    v5 = v2 ? *v2 : 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        Ptr = (struct CMountPoint **)g_pfn_DPA_GetPtr(*((HDPA *)this + 104), v7);
        if ( Ptr[130] == a2 )
        {
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 104), v6);
          CPathLookupEntry::`scalar deleting destructor'((CPathLookupEntry *)Ptr, v9);
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
  }
}
