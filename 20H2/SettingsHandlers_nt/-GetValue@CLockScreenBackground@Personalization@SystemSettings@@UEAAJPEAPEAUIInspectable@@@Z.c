/*
 * XREFs of ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011BBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18011C3F4 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18017E500 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        struct IInspectable **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int ItemPath; // ebx
  struct IShellItem *v6; // rcx
  struct IShellItem *v7; // rcx
  LPVOID pv[3]; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v10; // [rsp+70h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+78h] [rbp+28h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v11 = v4;
  *a2 = 0LL;
  if ( *((_QWORD *)this + 36) )
    ItemPath = 0;
  else
    ItemPath = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  v10 = 0LL;
  if ( ItemPath >= 0 )
  {
    ItemPath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 37)
                                                                                               + 32LL))(
                 *((_QWORD *)this + 37),
                 0LL,
                 &v10,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ItemPath = GetItemPath(v6, v10, (unsigned __int16 **)pv);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)ItemPath;
}
