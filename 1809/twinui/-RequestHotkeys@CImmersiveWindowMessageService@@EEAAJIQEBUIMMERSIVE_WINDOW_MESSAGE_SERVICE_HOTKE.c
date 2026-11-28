/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180049C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180049044 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180049E70 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060A78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  __int64 v6; // r15
  unsigned __int64 v8; // r14
  signed int CurrentApartmentId; // esi
  int v10; // r13d
  HotKeyRegistrationFilter *v11; // rdi
  HotKeyRegistrationFilter *i; // rbx
  void *v13; // r8
  int v14; // ecx
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  const char *v17; // r9
  HotKeyRegistrationFilter *v19[3]; // [rsp+30h] [rbp-68h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-50h]
  int v21; // [rsp+50h] [rbp-48h]
  __int128 v22; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v26; // [rsp+B0h] [rbp+18h]

  v26 = a3;
  v19[2] = (HotKeyRegistrationFilter *)-2LL;
  v6 = a2;
  v8 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  lpCriticalSection = (LPCRITICAL_SECTION)v8;
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v25);
  if ( CurrentApartmentId >= 0 && (_DWORD)v25 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  v21 = CurrentApartmentId;
  v10 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)this + 24LL))(
          this,
          786LL,
          a4,
          a5);
  if ( v10 >= 0 )
  {
    try
    {
      v22 = 0LL;
      v23 = 0LL;
      if ( v6 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
          &v22,
          v6);
      HotKeyRegistrationFilterFactory::CreateInstance((bool *)this + 249, v19);
      v11 = v19[0];
      (*(void (__fastcall **)(HotKeyRegistrationFilter *, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v19[0] + 16LL))(
        v19[0],
        (unsigned int)v6,
        v26,
        &v22);
      for ( i = (HotKeyRegistrationFilter *)v22; ; i = (HotKeyRegistrationFilter *)((char *)i + 8) )
      {
        v19[1] = i;
        if ( i == *((HotKeyRegistrationFilter **)&v22 + 1) )
          break;
        RegisterHotKey(
          *((HWND *)this + 18),
          *(_DWORD *)(*(_QWORD *)i + 4LL),
          *(_DWORD *)(*(_QWORD *)i + 8LL),
          *(_DWORD *)(*(_QWORD *)i + 12LL));
        v14 = *(_DWORD *)(*(_QWORD *)i + 4LL);
        LODWORD(v25) = *a5;
        HIDWORD(v25) = v14;
        v15 = *((_QWORD *)this + 20);
        if ( v15 != *((_QWORD *)this + 22)
          || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)this + 152,
               v15 + 1,
               v13) >= 0 )
        {
          v16 = (_QWORD *)(*((_QWORD *)this + 19) + 8 * (*((_QWORD *)this + 20))++);
          if ( v16 )
            *v16 = v25;
        }
      }
      if ( v11 )
        (**(void (__fastcall ***)(HotKeyRegistrationFilter *, __int64))v11)(v11, 1LL);
      std::vector<HWND__ *>::_Tidy(&v22);
    }
    catch ( ... )
    {
      LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x152,
                       (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                       v17);
      if ( v21 >= 0 )
        LeaveCriticalSection(lpCriticalSection);
      return (unsigned int)v25;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
