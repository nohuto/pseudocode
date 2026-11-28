/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180060830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060A78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x180065A9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800B1630 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  char *v8; // rbp
  int CurrentApartmentId; // r12d
  int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // r15
  bool v13; // r8
  unsigned __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+10h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+18h] BYREF
  struct IImmersiveWindowMessageNotification *v27; // [rsp+A8h] [rbp+20h] BYREF

  if ( this == (CImmersiveWindowMessageService *)104 )
    v8 = 0LL;
  else
    v8 = (char *)this + 56;
  if ( !(unsigned __int8)_ShouldCheckApartments(*((unsigned int *)v8 + 11)) || *((_DWORD *)v8 + 10) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v25);
  if ( CurrentApartmentId >= 0 && v25 != *((_DWORD *)v8 + 10) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
  {
LABEL_4:
    CurrentApartmentId = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v8) )
      CurrentApartmentId = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  }
  *a4 = 0;
  v27 = a3;
  v25 = a2;
  v24 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    &v26,
    &v25,
    &v27);
  if ( v26 )
    v10 = (**v26)(v26, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v24);
  else
    v10 = -2147024882;
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
  }
  if ( v10 >= 0 )
  {
    v12 = v24;
    *a4 = 0;
    v10 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
            (char *)this + 104,
            5LL);
    if ( v10 >= 0 )
    {
      v13 = 0;
      v14 = 0LL;
      do
      {
        if ( v14 >= *((_QWORD *)this + 14) )
          break;
        v15 = (__int64 *)(*((_QWORD *)this + 13) + 8 * v14);
        v16 = *v15;
        v13 = *v15 == 0;
        if ( !*v15 )
        {
          if ( v15 )
            *v15 = v12;
          *a4 = v14;
        }
        ++v14;
      }
      while ( v16 );
      if ( v13 )
        goto LABEL_23;
      v17 = 0;
      v10 = 0;
      v18 = *((_QWORD *)this + 14);
      if ( v18 != *((_QWORD *)this + 16)
        || (v10 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                    (char *)this + 104,
                    v18 + 1),
            v10 >= 0) )
      {
        v19 = ++*((_QWORD *)this + 14);
        v20 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * (v19 - 1));
        if ( v20 )
        {
          *v20 = v12;
          v19 = *((_QWORD *)this + 14);
        }
        v17 = v19 - 1;
      }
      if ( v10 >= 0 )
      {
        *a4 = v17;
LABEL_23:
        ++*((_DWORD *)this + 34);
        ++*a4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
  }
  v21 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
