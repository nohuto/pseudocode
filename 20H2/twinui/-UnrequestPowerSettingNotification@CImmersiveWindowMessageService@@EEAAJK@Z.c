/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x1803C9B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18005FC94 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005FD70 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  signed int CurrentApartmentId; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v14);
  if ( CurrentApartmentId >= 0 && v14 != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 28);
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 27);
      v8 = (_DWORD *)(32 * v6 + v7 - 32);
      while ( 1 )
      {
        v9 = v6 - 1;
        if ( *v8 == a2 )
          break;
        --v6;
        v8 -= 8;
        if ( !v9 )
          goto LABEL_19;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32 * v6 + v7 - 8));
      v10 = *((_QWORD *)this + 28);
      if ( v9 < v10 )
      {
        if ( v9 != v10 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)this + 27) + 32 * v9),
            (const void *)(*((_QWORD *)this + 27) + 32 * v9 + 32),
            32 * (v10 - v9) - 32);
          v10 = *((_QWORD *)this + 28);
        }
        *((_QWORD *)this + 28) = v10 - 1;
      }
    }
  }
LABEL_19:
  v11 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v11;
}
