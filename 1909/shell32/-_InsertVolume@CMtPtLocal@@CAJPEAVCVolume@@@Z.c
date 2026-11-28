/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1800DEC88
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800DEA74 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x18031F838 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *p)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = 0;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(p) + 224) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( DPA_InsertPtr(*(HDPA *)(v4 + 224), 0x7FFFFFFF, p) == -1 )
    {
      return (unsigned int)-2147024882;
    }
    else
    {
      *((_QWORD *)p + 2) = *((_QWORD *)p + 1) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)p + 46);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
