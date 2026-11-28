/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180398DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, int a2)
{
  unsigned __int64 v4; // rsi
  signed int ApartmentId; // ebx
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v13);
  if ( ApartmentId >= 0 && v13 != *(_DWORD *)(v4 + 40) )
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
  if ( a2 )
  {
    v7 = a2 - 1;
    v6 = 0;
    if ( v7 < *((_DWORD *)this + 28) )
    {
      v8 = *((_QWORD *)this + 13);
      v9 = *(_QWORD *)(v8 + 8LL * v7);
      if ( v9 )
      {
        if ( (unsigned __int64)v7 < *((_QWORD *)this + 14) )
        {
          v10 = (_QWORD *)(v8 + 8LL * v7);
          if ( v10 )
            *v10 = 0LL;
        }
        --*((_DWORD *)this + 34);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    else
    {
      v6 = -2147024809;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v6;
}
