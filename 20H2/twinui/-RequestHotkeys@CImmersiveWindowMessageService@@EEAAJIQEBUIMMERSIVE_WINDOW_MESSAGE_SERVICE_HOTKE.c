/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180075A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18001516C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18005FC94 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005FD70 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180063FC4 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180075CD8 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        HWND *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v8; // r14
  signed int CurrentApartmentId; // esi
  int v10; // r13d
  void (__fastcall ***v11)(_QWORD, __int64); // rdi
  const char *v12; // r9
  __int64 i; // rbx
  void *v14; // r8
  int v15; // ecx
  HWND v16; // rdx
  _QWORD *v17; // rdx
  int v19; // [rsp+20h] [rbp-78h]
  _QWORD v20[3]; // [rsp+30h] [rbp-68h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-50h]
  int v22; // [rsp+50h] [rbp-48h]
  __int128 v23; // [rsp+58h] [rbp-40h] BYREF
  __int64 v24; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v26; // [rsp+A0h] [rbp+8h] BYREF
  const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v27; // [rsp+B0h] [rbp+18h]

  v27 = a3;
  v20[2] = -2LL;
  v6 = a2;
  v8 = (unsigned __int64)(this + 7) & -(__int64)(this != (HWND *)104);
  lpCriticalSection = (LPCRITICAL_SECTION)v8;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v26);
  if ( CurrentApartmentId >= 0 && (_DWORD)v26 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v19);
  v22 = CurrentApartmentId;
  v10 = (*((__int64 (__fastcall **)(HWND *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          786LL,
          a4,
          a5);
  if ( v10 >= 0 )
  {
    try
    {
      v23 = 0LL;
      v24 = 0LL;
      if ( v6 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
          (unsigned __int64 *)&v23,
          v6);
      HotKeyRegistrationFilterFactory::CreateInstance((char *)this + 249, v20);
      v11 = (void (__fastcall ***)(_QWORD, __int64))v20[0];
      (*(void (__fastcall **)(_QWORD, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v20[0] + 16LL))(
        v20[0],
        (unsigned int)v6,
        v27,
        &v23);
      for ( i = v23; ; i += 8LL )
      {
        v20[1] = i;
        if ( i == *((_QWORD *)&v23 + 1) )
          break;
        RegisterHotKey(
          this[18],
          *(_DWORD *)(*(_QWORD *)i + 4LL),
          *(_DWORD *)(*(_QWORD *)i + 8LL),
          *(_DWORD *)(*(_QWORD *)i + 12LL));
        v15 = *(_DWORD *)(*(_QWORD *)i + 4LL);
        LODWORD(v26) = *a5;
        HIDWORD(v26) = v15;
        v16 = this[20];
        if ( v16 != this[22]
          || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)(this + 19),
               (unsigned __int64)v16 + 1,
               v14) >= 0 )
        {
          this[20] = (HWND)((char *)this[20] + 1);
          v17 = this[19] + 2 * ((_QWORD)this[20] - 1);
          if ( v17 )
            *v17 = v26;
        }
      }
      if ( v11 )
        (**v11)(v11, 1LL);
      if ( (_QWORD)v23 )
      {
        operator delete((void *)v23);
        v23 = 0LL;
        v24 = 0LL;
      }
    }
    catch ( ... )
    {
      LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x152,
                       (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                       v12);
      if ( v22 >= 0 )
        LeaveCriticalSection(lpCriticalSection);
      return (unsigned int)v26;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
