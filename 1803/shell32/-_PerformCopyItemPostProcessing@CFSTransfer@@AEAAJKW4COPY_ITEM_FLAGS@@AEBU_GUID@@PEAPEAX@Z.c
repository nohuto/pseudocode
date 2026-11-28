/*
 * XREFs of ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BCF00
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803B51D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     NotifyLinkTrackingServiceOfMove @ 0x1801519B8 (NotifyLinkTrackingServiceOfMove.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1803B9678 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x1803B9FBC (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803BA040 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x1803BAC24 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 */

__int64 __fastcall CFSTransfer::_PerformCopyItemPostProcessing(__int64 a1, __int16 a2, char a3, __int64 a4, void **a5)
{
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  const struct _GUID *v12; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h]
  unsigned int v15; // [rsp+40h] [rbp-40h]
  _QWORD FileInformation[4]; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+68h] [rbp-18h]

  *a5 = 0LL;
  memset_0(v13, 0, 0x28uLL);
  v8 = 0;
  if ( (a2 & 0x30) != 0 && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 104), FileBasicInfo, FileInformation, 0x28u) )
  {
    v9 = v13[0];
    v8 = 1;
    if ( (a2 & 0x10) != 0 )
      v9 = FileInformation[0];
    v13[0] = v9;
    v10 = v14;
    if ( (a2 & 0x20) != 0 )
      v10 = FileInformation[2];
    v14 = v10;
  }
  if ( (a3 & 1) != 0
    && GetFileInformationByHandleEx(*(HANDLE *)(a1 + 112), FileBasicInfo, FileInformation, 0x28u)
    && (v17 & 0xFFFFFFFE) != v17 )
  {
    v15 = v17 & 0xFFFFFFFE;
    v8 = 1;
  }
  if ( v8 )
    SetFileInformationByHandle(*(HANDLE *)(a1 + 112), FileBasicInfo, v13, 0x28u);
  if ( (a2 & 0x400) != 0 )
  {
    CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)a1);
    if ( (*(_DWORD *)(a1 + 120) & 0x10000) != 0 && (*(_DWORD *)(a1 + 124) & 0x10000) != 0 )
      NotifyLinkTrackingServiceOfMove(
        *(HANDLE *)(a1 + 104),
        *(PCWSTR *)(a1 + 184),
        *(HANDLE *)(a1 + 112),
        *(PCWSTR *)(a1 + 240));
  }
  result = CFSTransfer::_CheckAndScheduleProfileFlush((CFSTransfer *)a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 8) == 0 )
      result = CFSTransfer::_CopySecurityInformation((void **)a1);
    if ( (int)result >= 0 )
      return CFSTransfer::_CreateDestinationItemFromHandle((CFSTransfer *)a1, *(void **)(a1 + 112), v12, a5);
  }
  return result;
}
