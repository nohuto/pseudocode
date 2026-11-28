/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F9130
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F8F44 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800F8FFC (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800FA1CC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800FA6E8 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803536BC (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  CVolume *v7; // rax
  CVolume *v8; // rcx
  __int64 v10; // rbx
  struct CVolume *VolumeByMtPt; // rax
  const WCHAR *v12; // rbx
  int v13; // eax
  CVolume *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v15 = 0;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    LODWORD(v14) = 4;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, CVolume **))(*(_QWORD *)(v4 + 1408) + 88LL))(
           v4 + 1408,
           *(_QWORD *)(*((_QWORD *)this + 72) + 8LL) + 20LL,
           L"Generation",
           &v15,
           &v14);
    v6 = *((_QWORD *)this + 72);
    v15 &= -(v5 != 0);
    if ( v15 != *(_DWORD *)(v6 + 24) )
    {
      v7 = CMtPtLocal::_GetAndRemoveVolumeByID(*(LPCWSTR *)(v6 + 112));
      if ( v7 )
        CVolume::Release(v7);
      if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(char **)(*((_QWORD *)this + 72) + 112LL), &v14) < 0
        && (int)CMtPtLocal::_CreateVolumeFromReg((char *)this + 52, &v14) < 0 )
      {
        return 1;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v10 = *(_QWORD *)(v3 + 576);
    if ( !v10 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((const unsigned __int16 *)(v3 + 52));
      if ( !VolumeByMtPt )
        return v2;
      v8 = VolumeByMtPt;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v10 )
    {
      v12 = *(const WCHAR **)(v10 + 8);
      v14 = 0LL;
      CMtPtLocal::_RemoveVolumeByGUID(v12);
      v13 = CMtPtLocal::_CreateVolumeFromRegHelper(*(WCHAR **)(*((_QWORD *)this + 72) + 8LL), v12 + 10, &v14);
      if ( v13 >= 0 )
      {
LABEL_6:
        v8 = v14;
LABEL_7:
        CVolume::Release(v8);
        return 1;
      }
    }
  }
  return v2;
}
