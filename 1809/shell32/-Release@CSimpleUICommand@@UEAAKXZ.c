/*
 * XREFs of ?Release@CSimpleUICommand@@UEAAKXZ @ 0x180224580
 * Callers:
 *     ?Release@CSimpleUICommand@@WBA@EAAKXZ @ 0x1801249B0 (-Release@CSimpleUICommand@@WBA@EAAKXZ.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802300A0 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x180230154 (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 *     ?Release@CSearchStoreCommand@@UEAAKXZ @ 0x1802339D0 (-Release@CSearchStoreCommand@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleUICommand::Release(CSimpleUICommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CSimpleUICommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
