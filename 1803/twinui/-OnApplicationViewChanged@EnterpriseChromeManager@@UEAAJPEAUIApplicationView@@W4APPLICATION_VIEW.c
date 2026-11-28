/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180189FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  signed int ApartmentId; // edi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF

  v6 = (a1 + 24) & -(__int64)(a1 != 16);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v14);
  if ( ApartmentId >= 0 && v14 != *(_DWORD *)(v6 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  v8 = a3 - 2;
  if ( v8 )
  {
    v9 = v8 - 5;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 9;
        if ( v11 )
        {
          if ( v11 == 1 )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 80LL))(*(_QWORD *)(a1 + 344), a2);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 64LL))(*(_QWORD *)(a1 + 344), a2);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 56LL))(*(_QWORD *)(a1 + 344), a2);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 48LL))(*(_QWORD *)(a1 + 344), a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 344) + 72LL))(*(_QWORD *)(a1 + 344), a2);
  }
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return 0LL;
}
