/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1802BAB00
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180200AB0 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x180200B24 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  __int64 v5; // rbp
  __int64 v8; // rcx
  int v9; // ebx
  char *v10; // r8

  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_MountPoint_GetLabel_Start);
  v9 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, v5) )
    goto LABEL_8;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v10 = *(char **)(*((_QWORD *)this + 72) + 152LL);
    if ( v10 )
    {
      if ( *(_WORD *)v10 )
      {
        StringCchCopyW((char *)a2, v5, v10);
LABEL_8:
        v9 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)this + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 616LL))(
    this,
    a2,
    (unsigned int)v5);
LABEL_9:
  *a4 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, &Shell32_MountPoint_GetLabel_Stop);
  return 0LL;
}
