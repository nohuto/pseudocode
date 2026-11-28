/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180399250
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  signed int ApartmentId; // ebx
  unsigned __int64 v6; // rdx
  _DWORD *v7; // rcx
  unsigned __int64 v8; // r8
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v12);
  if ( ApartmentId >= 0 && v12 != *(_DWORD *)(v4 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 24);
    if ( v6 )
    {
      v7 = (_DWORD *)(*((_QWORD *)this + 23) + 4 * (v6 - 1));
      while ( 1 )
      {
        --v6;
        if ( *v7 == a2 )
          break;
        --v7;
        if ( !v6 )
          goto LABEL_19;
      }
      v8 = *((_QWORD *)this + 24);
      if ( v6 < v8 )
      {
        if ( v6 != v8 - 1 )
        {
          memmove(
            (void *)(*((_QWORD *)this + 23) + 4 * v6),
            (const void *)(*((_QWORD *)this + 23) + 4 * v6 + 4),
            4 * (v8 - v6) - 4);
          v8 = *((_QWORD *)this + 24);
        }
        *((_QWORD *)this + 24) = v8 - 1;
      }
    }
LABEL_19:
    if ( !*((_QWORD *)this + 24) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  }
  v9 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v9;
}
