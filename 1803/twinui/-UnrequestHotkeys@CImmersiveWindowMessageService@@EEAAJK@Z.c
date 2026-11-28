/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180398F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  signed int ApartmentId; // ebx
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // r15d
  unsigned __int64 v10; // rdx
  bool v11; // al
  unsigned __int64 v12; // r8
  int v13; // ecx
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v17);
  if ( ApartmentId >= 0 && v17 != *(_DWORD *)(v4 + 40) )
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
    v6 = *((_QWORD *)this + 20);
    if ( v6 )
    {
      v7 = v6 - 1;
      do
      {
        v8 = *((_QWORD *)this + 19);
        if ( *(_DWORD *)(v8 + 8 * v6 - 8) == a2 )
        {
          v9 = *(_DWORD *)(v8 + 8 * v6 - 4);
          v10 = *((_QWORD *)this + 20);
          if ( v7 < v10 )
          {
            if ( v7 != v10 - 1 )
            {
              memmove((void *)(v8 + 8 * v6 - 8), (const void *)(v8 + 8 * v6), 8 * (v10 - v7) - 8);
              v10 = *((_QWORD *)this + 20);
            }
            *((_QWORD *)this + 20) = v10 - 1;
          }
          v11 = 0;
          v12 = 0LL;
          do
          {
            if ( v12 >= *((_QWORD *)this + 20) )
              break;
            v13 = *(_DWORD *)(*((_QWORD *)this + 19) + 8 * v12++ + 4);
            v11 = v13 == v9;
          }
          while ( v13 != v9 );
          if ( !v11 )
            UnregisterHotKey(*((HWND *)this + 18), v9);
        }
        --v7;
        --v6;
      }
      while ( v6 );
    }
  }
  v14 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v14;
}
