/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800F37F0
 * Callers:
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F3738 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F3AD0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1803640D0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1800F4A58 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180319E18 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        WCHAR *pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  int VolumeFromVOLUMEINFO2; // ebx
  __int64 v9; // rax
  struct tagVOLUMEINFO2 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+34h] [rbp-44h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v14 = 3542;
  if ( (int)CTLocalAllocPolicy::Alloc(pszSrch, 64, 0xDD6uLL, &hMem) < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
  v10 = (struct tagVOLUMEINFO2 *)hMem;
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, HLOCAL, int *))(*(_QWORD *)(v9 + 1408) + 88LL))(
         v9 + 1408,
         a2,
         L"Data",
         hMem,
         &v14) )
  {
    if ( *(_DWORD *)v10 == 3542 )
    {
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      v15 = 4;
      if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL *, int *))(*(_QWORD *)(v12 + 1408) + 88LL))(
             v12 + 1408,
             a2,
             L"Generation",
             &hMem,
             &v15) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v10, a3);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
          *((_DWORD *)*a3 + 6) = (_DWORD)hMem;
      }
    }
  }
  LocalFree(v10);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
