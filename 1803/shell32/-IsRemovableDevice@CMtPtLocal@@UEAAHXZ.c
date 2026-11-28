/*
 * XREFs of ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1800BEC50
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18002AA0C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800C10A4 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsRemovableDevice(CMtPtLocal *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  char *v4; // r8
  __int64 v5; // r9
  const WCHAR *v7; // rax
  bool v8; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 72);
  v2 = 0;
  if ( !v1 )
    goto LABEL_13;
  v4 = *(char **)(v1 + 8);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&v4[2 * v5] );
  if ( (int)StringCchCopyNW((char *)v9, 260LL, v4, v5 - 1) >= 0 && (int)GetRemovableStateFromVolumePath(v9, &v8) >= 0 )
  {
    return v8;
  }
  else
  {
LABEL_13:
    if ( CMtPtLocal::CanUseVolume(this) )
    {
      return (*(_DWORD *)(*((_QWORD *)this + 72) + 40LL) >> 26) & 1;
    }
    else
    {
      v7 = (const WCHAR *)(*(__int64 (**)(void))(*(_QWORD *)this + 568LL))();
      LOBYTE(v2) = GetDriveTypeW(v7) == 2;
    }
  }
  return v2;
}
