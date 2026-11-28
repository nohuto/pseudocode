/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1800EA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800EB42C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  v3 = 0;
  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v1[72] + 36LL) & 0x10;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*v1 + 568LL))(v2);
    LOBYTE(v3) = GetDriveTypeW(v4) == 5;
  }
  return v3;
}
