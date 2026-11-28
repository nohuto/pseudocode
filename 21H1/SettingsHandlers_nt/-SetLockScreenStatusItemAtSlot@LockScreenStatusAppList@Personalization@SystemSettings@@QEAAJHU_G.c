/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18011801C
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180117790 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18011817C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        int a2,
        struct _GUID *a3)
{
  __int64 v5; // rcx
  int v7; // edi
  __int64 v8; // rdx
  char v10; // r9
  __int64 v11; // r8
  int refreshed; // eax
  unsigned int v13; // ebx
  int v14[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 33);
  if ( !v5 )
  {
    *((_QWORD *)this + 33) = 0LL;
    if ( qword_180394108 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180394108 + 8LL))(qword_180394108);
      *((_QWORD *)this + 33) = qword_180394108;
    }
    v5 = *((_QWORD *)this + 33);
    if ( !v5 )
      return 1LL;
  }
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 72LL))(v5, &v16);
  if ( v7 < 0 )
  {
    v8 = 454LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !*((_BYTE *)this + 248) || !v16 )
    return 1LL;
  v10 = *((_BYTE *)this + 249);
  *(struct _GUID *)v14 = *a3;
  v11 = (a2 + 1) & (unsigned int)-(v10 != 0);
  LODWORD(v11) = v11 | 0x10000;
  if ( v10 )
    v11 = (a2 + 1) & (unsigned int)-(v10 != 0);
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 33) + 104LL))(
         *((_QWORD *)this + 33),
         v14,
         v11);
  if ( v7 < 0 )
  {
    v8 = 457LL;
    goto LABEL_7;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  v13 = refreshed;
  if ( refreshed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)refreshed);
  return v13;
}
