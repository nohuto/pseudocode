/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D1B04
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1934 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802530D4 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804CFAD8 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CFFC4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D0318 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D0C84 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x1804D1E1C (-_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ShowUnindexableLocationDialog @ 0x1804D7784 (ShowUnindexableLocationDialog.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D8ACC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D8B04 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x1804D95C8 (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleAddLocationHelper(
        CManageLibraryLocationBase *this,
        struct IShellItem *a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  HWND v6; // rax
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  CManageLibraryTaskBase *v9; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  HINSTANCE v15; // rcx
  HWND v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v22; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)this + 36) & 1) == 0 || !(unsigned int)IsNetworkItem(a2) )
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    if ( (int)CCheckLocationIndexedTask::s_CreateInstance(v6, a2, v7, v8, &v22) >= 0 )
    {
      v9 = v22;
      v10 = CManageLibraryTaskBase::RunTask(v22);
      if ( v10 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v10 == 1 )
      {
        v11 = *((_DWORD *)v9 + 12);
        v12 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        if ( (unsigned int)ShowUnindexableLocationDialog(v12, v13, a2, v11) == 1 )
          v2 = 1;
      }
      CManageLibraryTaskBase::Release(v9);
    }
  }
  if ( !v2 )
  {
    v14 = CManageLibraryLocationBase::_AddItemToView(this, a2);
    v5 = v14;
    if ( v14 == 1 )
    {
      if ( (int)LoadCustomMessageForItem(v15, a2, 0, 0x8781u, fuStyle, cText) >= 0 )
      {
        v16 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        ShellMessageBoxW(g_hinst, v16, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    else if ( v14 >= 0 )
    {
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 0LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 0, 0);
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 1LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 1u, 0);
      if ( *((_DWORD *)this + 78) < 0x20u )
        *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 78))++ + 14) = GetLocationType(a2, v17, v18);
      v19 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *))(v19 + 48))(this);
    }
  }
  return v5;
}
