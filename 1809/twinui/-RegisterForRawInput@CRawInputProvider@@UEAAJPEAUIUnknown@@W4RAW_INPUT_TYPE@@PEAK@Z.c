/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006150
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006378 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180006458 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180006CF0 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800656AC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r12d
  int v9; // r13d
  int v10; // ebx
  _DWORD *v11; // rdi
  _QWORD *v12; // r15
  __int64 v13; // rax
  _DWORD *v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v17; // rcx
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+30h] [rbp-20h]
  int v20; // [rsp+34h] [rbp-1Ch]
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-10h]
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  int v24; // [rsp+A0h] [rbp+50h] BYREF
  _DWORD *v25; // [rsp+A8h] [rbp+58h]

  v25 = a4;
  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v23);
  }
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 48);
  v24 = v9;
  v21 = 0LL;
  v19 = v9;
  *(_DWORD *)(a1 + 48) = v9 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&v21, a2);
  v20 = a3;
  v10 = 0;
  v11 = (_DWORD *)(a1 + 56);
  v12 = (_QWORD *)(a1 + 72);
  TickCount = GetTickCount();
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v17 = *(unsigned int *)(a1 + 60);
    *v12 = 0LL;
    if ( is_mul_ok(v17, 0x20uLL) )
      v10 = CTLocalAllocPolicy::Alloc((void *)v17, 0x40u, 32 * v17, (void **)(a1 + 72));
    else
      v10 = -2147024362;
  }
  if ( v10 >= 0 )
  {
    if ( *v11 > *(_DWORD *)(a1 + 60) >> 1 || *(_DWORD *)(a1 + 64) > *(_DWORD *)(a1 + 60) >> 2 )
      v10 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(a1 + 56);
    if ( v10 >= 0 )
    {
      v13 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v12,
              *(unsigned int *)(a1 + 60),
              &v24);
      v14 = (_DWORD *)v13;
      if ( *(_DWORD *)v13 == 1 )
      {
        v10 = -2147024809;
      }
      else
      {
        if ( *(_DWORD *)v13 == 2 )
          --*(_DWORD *)(a1 + 64);
        v15 = v21;
        *(_DWORD *)(v13 + 4) = v9;
        *(_DWORD *)(v13 + 8) = v19;
        *(_DWORD *)(v13 + 12) = a3;
        *(_QWORD *)(v13 + 16) = v15;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        v14[6] = TickCount;
        *v14 = 1;
        v10 = 0;
        ++*v11;
        if ( v8 )
        {
          if ( *(_BYTE *)(a1 + 89) != 1 )
          {
            pRawInputDevices.hwndTarget = *(HWND *)(a1 + 96);
            *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
            pRawInputDevices.dwFlags = 256;
            if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
              *(_BYTE *)(a1 + 89) = 1;
          }
        }
        if ( (a3 & 2) != 0 && *(_BYTE *)(a1 + 90) != 1 )
        {
          pRawInputDevices.hwndTarget = *(HWND *)(a1 + 96);
          *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
          pRawInputDevices.dwFlags = 256;
          if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
            *(_BYTE *)(a1 + 90) = 1;
        }
        if ( (a3 & 0xC) != 0 )
          CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)(a1 - 88), 1);
        *v25 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v10;
}
