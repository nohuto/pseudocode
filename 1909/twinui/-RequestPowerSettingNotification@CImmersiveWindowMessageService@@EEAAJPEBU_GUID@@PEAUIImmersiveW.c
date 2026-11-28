/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800866F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1800413BC (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005EDF8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060064 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        HANDLE *this,
        const struct _GUID *a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  unsigned __int64 v8; // rsi
  signed int CurrentApartmentId; // ebx
  int v10; // ebp
  HPOWERNOTIFY v11; // rax
  void *v12; // r8
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  __m256i *v15; // rax
  __m256i v17; // [rsp+48h] [rbp-50h] OVERLAPPED
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v19; // [rsp+A0h] [rbp+8h] BYREF

  v8 = (unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v19);
  if ( CurrentApartmentId >= 0 && v19 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  v10 = (*((__int64 (__fastcall **)(HANDLE *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          536LL,
          a3,
          a4);
  if ( v10 >= 0 )
  {
    v11 = RegisterPowerSettingNotification(this[18], a2, 0);
    if ( v11 )
    {
      v17.m256i_i32[0] = *a4;
      *(struct _GUID *)((char *)v17.m256i_i64 + 4) = *a2;
      v17.m256i_i64[3] = (__int64)v11;
      v13 = this + 27;
      v14 = v13[1];
      if ( v14 != v13[3]
        || CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
             (__int64)v13,
             v14 + 1,
             v12) >= 0 )
      {
        v15 = (__m256i *)(*v13 + 32 * v13[1]++);
        if ( v15 )
          *v15 = v17;
      }
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
