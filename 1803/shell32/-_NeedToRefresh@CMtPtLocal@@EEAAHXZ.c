/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800BEA10
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800BF230 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800BF748 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800BFC9C (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800BFF14 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800C0030 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1802BCF5C (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  CVolume *v10; // rax
  CVolume *v11; // rcx
  struct CVolume *VolumeByMtPt; // rax
  const WCHAR *v13; // rbx
  CVolume *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v15 = 0;
    v6 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v7 = *((_QWORD *)this + 72);
    LODWORD(v14) = 4;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v6 + 1408) + 88LL))(
           v6 + 1408,
           *(_QWORD *)(v7 + 8) + 20LL,
           L"Generation",
           &v15,
           &v14);
    v9 = *((_QWORD *)this + 72);
    v15 &= -(v8 != 0);
    if ( v15 != *(_DWORD *)(v9 + 24) )
    {
      v10 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v9 + 112));
      if ( v10 )
        CVolume::Release(v10);
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 112LL), &v14) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((const unsigned __int16 *)this + 26, &v14) < 0 )
      {
        return 1;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 576);
    if ( !v4 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((const unsigned __int16 *)(v3 + 52));
      if ( !VolumeByMtPt )
        return v2;
      v11 = VolumeByMtPt;
      goto LABEL_10;
    }
    if ( *(_DWORD *)v4 )
    {
      v13 = *(const WCHAR **)(v4 + 8);
      v14 = 0LL;
      CMtPtLocal::_RemoveVolumeByGUID(v13);
      if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(PCWSTR *)(*((_QWORD *)this + 72) + 8LL), v13 + 10, &v14) >= 0 )
      {
LABEL_9:
        v11 = v14;
LABEL_10:
        CVolume::Release(v11);
        return 1;
      }
    }
  }
  return v2;
}
