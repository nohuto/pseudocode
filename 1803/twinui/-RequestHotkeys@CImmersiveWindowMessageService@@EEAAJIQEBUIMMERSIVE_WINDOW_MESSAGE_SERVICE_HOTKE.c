/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803985A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1803993C8 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18039A338 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        HWND *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  __int64 v6; // r15
  unsigned __int64 v8; // r14
  signed int ApartmentId; // esi
  __int64 v10; // rcx
  int v11; // r13d
  void (__fastcall ***v12)(_QWORD, __int64); // rdi
  const char *v13; // r9
  __int64 i; // rbx
  int v15; // ecx
  HWND v16; // rdx
  _QWORD *v17; // rdx
  _QWORD v19[3]; // [rsp+30h] [rbp-68h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-50h]
  int v21; // [rsp+50h] [rbp-48h]
  __int128 v22; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v26; // [rsp+B0h] [rbp+18h]

  v26 = a3;
  v19[2] = -2LL;
  v6 = a2;
  v8 = (unsigned __int64)(this + 7) & -(__int64)(this != (HWND *)104);
  lpCriticalSection = (LPCRITICAL_SECTION)v8;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId((unsigned int *)&v25);
  if ( ApartmentId >= 0 && (_DWORD)v25 != *(_DWORD *)(v8 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  v21 = ApartmentId;
  v11 = (*((__int64 (__fastcall **)(HWND *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          786LL,
          a4,
          a5);
  if ( v11 >= 0 )
  {
    try
    {
      HotKeyRegistrationFilterFactory::CreateInstance(v10, v19);
      v22 = 0LL;
      v23 = 0LL;
      if ( (_DWORD)v6 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
          &v22,
          v6);
      v12 = (void (__fastcall ***)(_QWORD, __int64))v19[0];
      (*(void (__fastcall **)(_QWORD, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v19[0] + 16LL))(
        v19[0],
        (unsigned int)v6,
        v26,
        &v22);
      for ( i = v22; ; i += 8LL )
      {
        v19[1] = i;
        if ( i == *((_QWORD *)&v22 + 1) )
          break;
        RegisterHotKey(
          this[18],
          *(_DWORD *)(*(_QWORD *)i + 4LL),
          *(_DWORD *)(*(_QWORD *)i + 8LL),
          *(_DWORD *)(*(_QWORD *)i + 12LL));
        v15 = *(_DWORD *)(*(_QWORD *)i + 4LL);
        LODWORD(v25) = *a5;
        HIDWORD(v25) = v15;
        v16 = this[20];
        if ( v16 != this[22]
          || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    this + 19,
                    (char *)v16 + 1) >= 0 )
        {
          this[20] = (HWND)((char *)this[20] + 1);
          v17 = this[19] + 2 * ((_QWORD)this[20] - 1);
          if ( v17 )
            *v17 = v25;
        }
      }
      if ( (_QWORD)v22 )
      {
        operator delete((void *)v22);
        v22 = 0LL;
        v23 = 0LL;
      }
      if ( v12 )
        (**v12)(v12, 1LL);
    }
    catch ( ... )
    {
      LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x154,
                       (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                       v13);
      if ( v21 >= 0 )
        LeaveCriticalSection(lpCriticalSection);
      return (unsigned int)v25;
    }
  }
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v11;
}
