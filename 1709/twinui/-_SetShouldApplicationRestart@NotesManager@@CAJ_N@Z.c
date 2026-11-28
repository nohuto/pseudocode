/*
 * XREFs of ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180336864
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803350C4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180335284 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033A140 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetShouldApplicationRestart(bool restart)
{
  unsigned int Key; // eax
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int value; // [rsp+70h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey.m_ptr = 0LL;
  value = restart;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &hKey.m_ptr,
          0LL);
  if ( Key )
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           0xF74u,
           "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           (const char *)Key);
  }
  else
  {
    v3 = RegSetValueExW(hKey.m_ptr, L"LaunchOnNextUserSession", 0, 4u, (const BYTE *)&value, 4u);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( hKey.m_ptr )
    RegCloseKey(hKey.m_ptr);
  return v2;
}
