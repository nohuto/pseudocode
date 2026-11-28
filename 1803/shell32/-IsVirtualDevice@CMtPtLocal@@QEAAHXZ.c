/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1802BBB58
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x1802BB680 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1802BBCC8 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1802BCAB0 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  void *HandleWithAccessAndShareMode; // rax
  void *v4; // rdi

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 560LL))(this) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      v4 = HandleWithAccessAndShareMode;
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
      {
        v2 = SHIsVirtualDevice(HandleWithAccessAndShareMode);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
