/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F8C1C
 * Callers:
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1800F8530 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C244 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F8F44 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  PZZWSTR v4; // rsi
  __int64 v5; // rcx
  const unsigned __int16 *i; // rbx
  __int64 v7; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLen; // [rsp+38h] [rbp-20h] BYREF

  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      v4 = Buffer;
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        for ( i = v4; *i; i += v7 + 1 )
        {
          if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
            break;
          if ( Parameter )
            CCritSecDelayInitBase::Enter(Parameter);
          if ( (int)CMtPtLocal::_CreateVolumeFromReg(i, (struct CVolume **)&Buffer) >= 0 )
            CVolume::Release((CVolume *)Buffer);
          if ( Parameter )
            LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
          v7 = -1LL;
          do
            ++v7;
          while ( i[v7] );
        }
        v3 = 0;
      }
      LocalFree(v4);
    }
  }
  return (unsigned int)v3;
}
