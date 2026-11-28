/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803199C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800F3EC4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801A8230 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F0D20 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x18031AEDC (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 */

__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND a2, LPCWSTR lpVolumeName)
{
  unsigned int v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  DWORD v10; // edi
  HINSTANCE v11; // rax
  __int64 v12; // r8
  HINSTANCE v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  HINSTANCE v16; // rax
  HMODULE hLibModule; // [rsp+30h] [rbp-48h] BYREF
  void *v19; // [rsp+38h] [rbp-40h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  else
  {
    hLibModule = 0LL;
    LastError = GetLastError();
    v10 = LastError;
    switch ( LastError )
    {
      case 0u:
        return v6;
      case 5u:
        v6 = CMtPtLocal::_ShowElevationDialog(v9);
        if ( v6 )
          return v6;
        v6 = CoCreateInstanceAsAdmin(a2, &CLSID_MountPointRename, &GUID_92f8d886_ab61_4113_bd4f_2e894397386f, &v19);
        if ( (v6 & 0x80000000) != 0 )
          return v6;
        v14 = *(_QWORD *)v19;
        v15 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
        v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(v14 + 24))(v19, v15, lpVolumeName);
        if ( v6 == -2147024891 )
        {
          v16 = Shell32Instance::get(&hLibModule);
          ShellMessageBoxW(v16, a2, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
          v6 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        break;
      case 0x13u:
        v6 = 1;
        v13 = Shell32Instance::get(&hLibModule);
        ShellMessageBoxW(v13, a2, (LPCWSTR)0x700D, (LPCWSTR)0x1092, 0x10010u);
        break;
      default:
        v11 = Shell32Instance::get(&hLibModule);
        if ( v10 == 154 )
        {
          v12 = 4241LL;
        }
        else if ( v10 == 1005 )
        {
          v6 = 1;
          v12 = 4243LL;
        }
        else
        {
          v12 = 28689LL;
        }
        ShellMessageBoxW(v11, a2, (LPCWSTR)v12, (LPCWSTR)0x1092, 0x10010u);
        break;
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  return v6;
}
