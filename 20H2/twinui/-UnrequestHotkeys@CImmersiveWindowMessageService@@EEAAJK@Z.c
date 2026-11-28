/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18007D7C0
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
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  signed int CurrentApartmentId; // ebx
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v11; // r15d
  unsigned __int64 v12; // rdx
  bool v13; // al
  unsigned __int64 v14; // r8
  int v15; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v17);
  if ( CurrentApartmentId >= 0 && v17 != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      -2);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 20);
    if ( v6 )
    {
      v7 = v6 - 1;
      do
      {
        v8 = *((_QWORD *)this + 19);
        if ( *(_DWORD *)(v8 + 8 * v6 - 8) == a2 )
        {
          v11 = *(_DWORD *)(v8 + 8 * v6 - 4);
          v12 = *((_QWORD *)this + 20);
          if ( v7 < v12 )
          {
            if ( v7 != v12 - 1 )
            {
              memmove_0((void *)(v8 + 8 * v6 - 8), (const void *)(v8 + 8 * v6), 8 * (v12 - v7) - 8);
              v12 = *((_QWORD *)this + 20);
            }
            *((_QWORD *)this + 20) = --v12;
          }
          v13 = 0;
          v14 = 0LL;
          do
          {
            if ( v14 >= v12 )
              break;
            v15 = *(_DWORD *)(*((_QWORD *)this + 19) + 8 * v14 + 4);
            v13 = v15 == v11;
            ++v14;
          }
          while ( v15 != v11 );
          if ( !v13 )
            UnregisterHotKey(*((HWND *)this + 18), v11);
        }
        --v7;
        --v6;
      }
      while ( v6 );
    }
  }
  v9 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v9;
}
