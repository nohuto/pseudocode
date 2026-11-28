/*
 * XREFs of ?_RegisterForHookService@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802A40FC
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802A45F4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_RegisterForHookService(ModalWindowExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  char v6; // si
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+10h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v9 = v2;
  v8 = *((_DWORD *)this + 68);
  if ( v2 )
    LeaveCriticalSection(v2);
  if ( !v8 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, int *))(**((_QWORD **)this + 41) + 24LL))(
           *((_QWORD *)this + 41),
           &unk_1804FBE20,
           1LL,
           (char *)this + 184,
           &v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A3,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v6 = 0;
    EnterCriticalSection(v2);
    v9 = v2;
    if ( *((_DWORD *)this + 68) )
      v6 = 1;
    else
      *((_DWORD *)this + 68) = v8;
    if ( v2 )
      LeaveCriticalSection(v2);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(
        *((_QWORD *)this + 41),
        (unsigned int)v8);
  }
  return 0LL;
}
