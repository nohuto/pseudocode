/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x18031FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800DDD5C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x1800DE780 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1800DEDB0 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _GetVolumeInformationWithTimeout @ 0x180320670 (_GetVolumeInformationWithTimeout.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabel(CVolume **this, char *a2, unsigned int a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  _DWORD *v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  *(_WORD *)a2 = 0;
  v6 = 1;
  if ( CMtPtLocal::CanUseVolume((CMtPtLocal *)this) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*((unsigned int (__fastcall **)(CVolume **))*this + 66))(this) )
    {
      return (int)CVolume::GetLabel(this[72], a2, a3) >= 0;
    }
  }
  else
  {
    v8 = (_DWORD *)v7[72];
    if ( !v8 || *v8 )
    {
      v10 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      GetVolumeInformationWithTimeout(v10, (unsigned __int16 *)a2, 0LL, 0LL, 0LL, 0);
    }
    else
    {
      v9 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      if ( (unsigned int)GetVolumeInformationWithTimeout(v9, v12, 0LL, 0LL, 0LL, 0) )
        CVolume::SetLabel((HLOCAL *)this[72], v12);
    }
  }
  return v6;
}
