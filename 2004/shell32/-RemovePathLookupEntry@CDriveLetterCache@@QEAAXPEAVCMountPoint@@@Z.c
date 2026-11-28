/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F9B50
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800F95A0 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800F9AEC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18039BF38 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1800FB55C (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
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
