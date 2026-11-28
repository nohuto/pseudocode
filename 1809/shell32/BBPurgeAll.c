/*
 * XREFs of BBPurgeAll @ 0x180274990
 * Callers:
 *     SHEmptyRecycleBinW @ 0x180274CD0 (SHEmptyRecycleBinW.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     UpdateRecycleBinIcon @ 0x1800B9DA0 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801ECCBC (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x1802747F4 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     SHPlaySound @ 0x1804F1E6C (SHPlaySound.c)
 */

__int64 __fastcall BBPurgeAll(struct IShellItem *a1, char a2, __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // edi
  int v8; // esi
  unsigned int v9; // edi
  __int128 v10; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v12; // rsi
  const struct _GUID *v13; // r8
  void *v15; // [rsp+30h] [rbp-79h] BYREF
  struct IRecycle *v16; // [rsp+38h] [rbp-71h] BYREF
  void *ppv; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v18[5]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v19; // [rsp+64h] [rbp-45h]
  unsigned int v20; // [rsp+7Ch] [rbp-2Dh]
  struct IShellItem *v21[8]; // [rsp+80h] [rbp-29h] BYREF
  int v22; // [rsp+C0h] [rbp+17h] BYREF
  int v23; // [rsp+C4h] [rbp+1Bh] BYREF
  _DWORD v24[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  v6 = 0;
  v7 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IRecycle **))(*(_QWORD *)ppv + 160LL))(
           ppv,
           a3,
           &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v16);
    if ( v7 >= 0 )
    {
      v8 = a2 & 1;
      if ( (a2 & 1) == 0 )
      {
        v9 = 0;
        if ( (*(int (__fastcall **)(struct IRecycle *, _DWORD *))(*(_QWORD *)v16 + 40LL))(v16, v24) >= 0 && !v24[1] )
          v9 = v24[0];
        memset_0(v18, 0, 0x68uLL);
        v18[0] = 104;
        v18[3] = 5;
        v21[5] = a1;
        v19 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
        if ( v9 == 1 )
        {
          if ( (int)_GetOneRecycleItem(v16, v21) < 0 )
          {
            v9 = 0;
          }
          else
          {
            if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v21[0]->lpVtbl->GetAttributes)(
                   v21[0],
                   0x400000LL,
                   &v22) < 0
              || (v22 & 0x400000) != 0 )
            {
              v10 = STCONFIRM_PERMANENTDELETE_STREAM;
            }
            else
            {
              v10 = STCONFIRM_PERMANENTDELETE_STORAGE;
            }
            v19 = v10;
          }
        }
        else
        {
          v9 &= -(v9 < 0x64);
        }
        v20 = v9;
        v7 = STORAGE_SHConfirmOperation(v18, &v23, &v15);
        if ( v7 >= 0 && (!v23 || (unsigned int)(v23 - 2) <= 1) )
          v8 = 1;
        SafeRelease<IUpdatableItemSet>((__int64 *)v21);
      }
      if ( v8 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v12 = SetCursor(CursorW);
        v7 = SHCreateFileOperation((HWND)a1, 2 * (a2 & 2 | 0x2000088u), v13, &v15);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IRecycle *, void *))(*(_QWORD *)v16 + 64LL))(v16, v15);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v15 + 168LL))(v15);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( (a2 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        LOBYTE(v6) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv) != 0;
        UpdateRecycleBinIcon(v6);
        SetCursor(v12);
      }
      (*(void (__fastcall **)(struct IRecycle *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
