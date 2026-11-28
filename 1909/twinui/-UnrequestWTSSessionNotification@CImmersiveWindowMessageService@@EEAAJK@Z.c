/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180402800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005EDF8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060064 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  signed int CurrentApartmentId; // ebx
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v13);
  if ( CurrentApartmentId >= 0 && v13 != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 24);
    if ( v6 )
    {
      v7 = (_DWORD *)(*((_QWORD *)this + 23) + 4 * (v6 - 1));
      while ( *v7 != a2 )
      {
        --v7;
        if ( !--v6 )
          goto LABEL_19;
      }
      v8 = v6 - 1;
      v9 = *((_QWORD *)this + 24);
      if ( v6 - 1 < v9 )
      {
        if ( v8 != v9 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)this + 23) + 4 * v8),
            (const void *)(*((_QWORD *)this + 23) + 4 * v8 + 4),
            4 * (v9 - v8) - 4);
          v9 = *((_QWORD *)this + 24);
        }
        *((_QWORD *)this + 24) = v9 - 1;
      }
    }
LABEL_19:
    if ( !*((_QWORD *)this + 24) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  }
  v10 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v10;
}
