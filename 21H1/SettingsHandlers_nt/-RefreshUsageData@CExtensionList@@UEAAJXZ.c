/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801D6FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801D7090 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801D75D8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int v1; // ebp
  int v2; // ebx
  unsigned int v3; // edi
  void *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 10);
  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= v1 )
      break;
    v7 = 0LL;
    v2 = CExtensionList::GetAt(
           (CExtensionList *)((char *)this + 16),
           v3,
           &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
           &v7);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 24LL))(v7);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ++v3;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime(this);
  return (unsigned int)v2;
}
