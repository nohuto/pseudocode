/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803E9048
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802DE7A0 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     HIDA_GetCount @ 0x180471AB0 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 Count; // r8

  v1 = (__int64 *)*((_QWORD *)this + 6);
  result = 2147942487LL;
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 330);
    v4 = *((_DWORD *)this + 355) + 1;
    *((_DWORD *)this + 355) = v4;
    if ( *((_DWORD *)this + 337) == v3 && *((_DWORD *)this + 338) == *((_DWORD *)this + 331) )
    {
      v5 = *((_QWORD *)this + 161);
      if ( *((_DWORD *)this + 324) )
      {
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 64))(
                 v1,
                 v4,
                 (unsigned int)(*(_DWORD *)(v5 + 32) + *(_DWORD *)(v5 + 36)));
      }
      else
      {
        v6 = *v1;
        Count = (unsigned int)HIDA_GetCount(*(HGLOBAL *)(v5 + 640));
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v6 + 64))(v1, v4, Count);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 72))(
               v1,
               *((_QWORD *)this + 7),
               *(_QWORD *)(*((_QWORD *)this + 161) + 664LL));
    }
  }
  return result;
}
