/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18005FE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800414CC (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005EDF8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060064 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800CBD44 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
  void *v10; // r8
  int v11; // esi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v13; // r15
  void *v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rdx
  char v18; // cl
  unsigned int v19; // edi
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+18h] BYREF
  struct IImmersiveWindowMessageNotification *v28; // [rsp+A8h] [rbp+20h] BYREF

  if ( this == (CImmersiveWindowMessageService *)104 )
    v8 = 0LL;
  else
    v8 = (char *)this + 56;
  if ( !(unsigned __int8)_ShouldCheckApartments(*((unsigned int *)v8 + 11)) || *((_DWORD *)v8 + 10) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v26);
  if ( CurrentApartmentId >= 0 && v26 != *((_DWORD *)v8 + 10) )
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
  v28 = a3;
  v26 = a2;
  v25 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    &v27,
    &v26,
    &v28);
  if ( v27 )
    v11 = (**v27)(v27, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v25);
  else
    v11 = -2147024882;
  v12 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v12)[2])(v12);
  }
  if ( v11 >= 0 )
  {
    v13 = v25;
    *a4 = 0;
    v11 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
            (__int64)this + 104,
            5uLL,
            v10);
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      while ( 1 )
      {
        v16 = *((_QWORD *)this + 14);
        if ( v15 >= v16 )
          break;
        v17 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * v15);
        if ( *v17 )
        {
          v18 = 0;
        }
        else
        {
          v18 = 1;
          if ( v17 )
            *v17 = v13;
          *a4 = v15;
        }
        ++v15;
        if ( v18 )
          goto LABEL_24;
      }
      v19 = 0;
      v11 = 0;
      if ( v16 != *((_QWORD *)this + 16)
        || (v11 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                    (__int64)this + 104,
                    v16 + 1,
                    v14),
            v11 >= 0) )
      {
        v20 = ++*((_QWORD *)this + 14);
        v21 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * (v20 - 1));
        if ( v21 )
        {
          *v21 = v13;
          v20 = *((_QWORD *)this + 14);
        }
        v19 = v20 - 1;
      }
      if ( v11 >= 0 )
      {
        *a4 = v19;
LABEL_24:
        ++*((_DWORD *)this + 34);
        ++*a4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
  }
  v22 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v11;
}
