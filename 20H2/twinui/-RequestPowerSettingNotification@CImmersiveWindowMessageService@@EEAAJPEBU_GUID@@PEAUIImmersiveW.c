/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180096F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18005FC94 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005FD70 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18009A3F4 (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __m256i *v14; // rax
  __m256i v16; // [rsp+48h] [rbp-50h] OVERLAPPED
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v18; // [rsp+A0h] [rbp+8h] BYREF

  v8 = (unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v18);
  if ( CurrentApartmentId >= 0 && v18 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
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
      v16.m256i_i32[0] = *a4;
      *(struct _GUID *)((char *)v16.m256i_i64 + 4) = *a2;
      v16.m256i_i64[3] = (__int64)v11;
      v12 = this + 27;
      v13 = v12[1];
      if ( v13 != v12[3]
        || (int)CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                  v12,
                  v13 + 1) >= 0 )
      {
        v14 = (__m256i *)(*v12 + 32 * v12[1]++);
        if ( v14 )
          *v14 = v16;
      }
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
