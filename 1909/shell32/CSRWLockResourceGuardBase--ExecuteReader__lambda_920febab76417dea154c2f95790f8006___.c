/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_920febab76417dea154c2f95790f8006___ @ 0x1801E6E7C
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E8D80 (-GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E9D14 (-_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_920febab76417dea154c2f95790f8006___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewByID; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                         *(CFolderTypeDescription **)a2,
                         *(const struct _GUID **)(a2 + 8),
                         *(const struct _GUID **)(a2 + 16),
                         **(void ****)(a2 + 24)))
      : (TopViewByID = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewByID == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewByID = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewByID >= 0) )
    {
      TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                      *(CFolderTypeDescription **)a2,
                      *(const struct _GUID **)(a2 + 8),
                      *(const struct _GUID **)(a2 + 16),
                      **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewByID;
}
