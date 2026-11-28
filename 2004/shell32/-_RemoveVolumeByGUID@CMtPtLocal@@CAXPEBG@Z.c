/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800FA6E8
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F9130 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800FA444 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  CVolume *v8; // rsi
  __int64 v9; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    while ( 1 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint(v3);
      Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 224), v5);
      v8 = (CVolume *)Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[1], lpString2) )
          break;
      }
      if ( ++v5 >= v4 )
        return;
    }
    v9 = Global_WindowsStorage_Untyped_MountPoint(v3);
    g_pfn_DPA_DeletePtr(*(HDPA *)(v9 + 224), v5);
    CVolume::Release(v8);
  }
}
