/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1801DD940
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060034 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060110 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  signed int CurrentApartmentId; // edi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+70h] [rbp+18h] BYREF

  v6 = (a1 + 24) & -(__int64)(a1 != 16);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v14);
  if ( CurrentApartmentId >= 0 && v14 != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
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
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 80LL))(*(_QWORD *)(a1 + 360), a2);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 64LL))(*(_QWORD *)(a1 + 360), a2);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 56LL))(*(_QWORD *)(a1 + 360), a2);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360), a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360), a2);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return 0LL;
}
