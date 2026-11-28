/*
 * XREFs of ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18011AC44
 * Callers:
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011A420 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011A550 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011A7C0 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  HRESULT Instance; // ebp
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v3 = (_QWORD *)((char *)this + 288);
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Instance = CoCreateInstance(
               &CLSID_LockScreenStore,
               0LL,
               1u,
               &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
               (LPVOID *)this + 36);
  if ( Instance >= 0 )
  {
    v6 = *((_QWORD *)this + 37);
    if ( v6 )
    {
      *((_QWORD *)this + 37) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v3)(
                 *v3,
                 &GUID_378f250c_5918_47df_9e57_9b0601b9bd32,
                 (char *)this + 296);
    if ( Instance < 0 )
    {
      v7 = *v3;
      if ( *v3 )
      {
        *v3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  if ( v1 )
    LeaveCriticalSection(v1);
  return (unsigned int)Instance;
}
