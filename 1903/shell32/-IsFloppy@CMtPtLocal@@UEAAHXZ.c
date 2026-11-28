/*
 * XREFs of ?IsFloppy@CMtPtLocal@@UEAAHXZ @ 0x18031F500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy(CMtPtLocal *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 376LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 384LL))(this) )
  {
    return 1;
  }
  return v2;
}
