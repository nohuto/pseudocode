/*
 * XREFs of ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1804C4260
 * Callers:
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1804C4130 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::Reset(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  char v3; // r14
  unsigned int v4; // esi
  char v5; // bl
  __int64 v6; // rcx
  bool v7; // al
  int v8; // r15d
  PROPVARIANT propvar2; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+90h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+98h] [rbp+38h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v13 = v1;
  propvar2.vt = 0;
  v3 = 0;
  v4 = 0;
  v5 = 1;
  do
  {
    if ( v3 )
      goto LABEL_14;
    v6 = *((_QWORD *)this + 2);
    propvar1.vt = 0;
    if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *, int *))(*(_QWORD *)v6 + 72LL))(
           v6,
           (char *)&g_rgSyncStatusPropKeys + 20 * (int)v4,
           &propvar1,
           &v12) < 0 )
    {
LABEL_12:
      v3 = 1;
      goto LABEL_13;
    }
    if ( !v12 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( propvar2.vt == 1 )
        {
          v7 = 0;
          goto LABEL_11;
        }
      }
      else if ( propvar1.vt == propvar2.vt )
      {
        v7 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) != 0;
LABEL_11:
        if ( v7 )
          goto LABEL_12;
        goto LABEL_13;
      }
      v7 = 1;
      goto LABEL_11;
    }
LABEL_13:
    PropVariantClear(&propvar1);
LABEL_14:
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           (char *)&g_rgSyncStatusPropKeys + 20 * (int)v4,
           &propvar2,
           2LL);
    if ( v8 < 0 )
      goto LABEL_18;
    ++v4;
  }
  while ( v4 < 6 );
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         &PKEY_Sync_ItemState,
         2LL);
  if ( v8 < 0 || (*(GUID *)((char *)this + 24) = GUID_NULL, !v3) )
LABEL_18:
    v5 = 0;
  *((_BYTE *)this + 104) = v5;
  *((_QWORD *)this + 11) = GetTickCount64();
  PropVariantClear(&propvar2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v8;
}
