/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x1800067B0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180006CF0 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800656AC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___ @ 0x180340EFC (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180340EFC.c)
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  void **v2; // rdi
  int v4; // esi
  _DWORD *v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  _DWORD *v11; // rdx
  int v12; // eax
  unsigned int v13; // edi
  _DWORD *v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v17; // kr00_8
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-10h] BYREF
  char v19; // [rsp+70h] [rbp+40h] BYREF
  int v20; // [rsp+78h] [rbp+48h] BYREF
  int v21; // [rsp+80h] [rbp+50h] BYREF

  v20 = a2;
  v2 = (void **)((char *)this + 72);
  v4 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v17 = *((unsigned int *)this + 15);
    *v2 = 0LL;
    if ( is_mul_ok(v17, 0x20uLL) )
      v4 = CTLocalAllocPolicy::Alloc(this, 0x40u, 32 * v17, v2);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *v2,
                     *((unsigned int *)this + 15),
                     &v20);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 4);
      ++*((_DWORD *)this + 16);
      v4 = 0;
      --*((_DWORD *)this + 14);
    }
    else
    {
      v4 = -2147319765;
    }
  }
  if ( *((_BYTE *)this + 89) )
  {
    v21 = 1;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v21;
    pRawInputDevices.hwndTarget = (HWND)&v19;
    v6 = 1;
    v19 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_47;
    v7 = 0;
    do
    {
      if ( v7 >= *((_DWORD *)this + 15) )
        break;
      v8 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v7);
      if ( *v8 == 1 )
        v6 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
               &pRawInputDevices,
               v8 + 1,
               v8 + 2);
      ++v7;
    }
    while ( v6 );
    if ( !v19 )
    {
LABEL_47:
      if ( *((_BYTE *)this + 89) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 89) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 90) )
  {
    v21 = 2;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v21;
    pRawInputDevices.hwndTarget = (HWND)&v19;
    v9 = 1;
    v19 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_48;
    v10 = 0;
    do
    {
      if ( v10 >= *((_DWORD *)this + 15) )
        break;
      v11 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v10);
      if ( *v11 == 1 )
        v9 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
               &pRawInputDevices,
               v11 + 1,
               v11 + 2);
      ++v10;
    }
    while ( v9 );
    if ( !v19 )
    {
LABEL_48:
      if ( *((_BYTE *)this + 90) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *((_BYTE *)this + 90) = 0;
      }
    }
  }
  if ( *((_BYTE *)this + 88) )
  {
    v21 = 12;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v21;
    pRawInputDevices.hwndTarget = (HWND)&v19;
    v12 = 1;
    v19 = 0;
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_49;
    v13 = 0;
    do
    {
      if ( v13 >= *((_DWORD *)this + 15) )
        break;
      v14 = (_DWORD *)(*((_QWORD *)this + 9) + 32LL * v13);
      if ( *v14 == 1 )
        v12 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
                &pRawInputDevices,
                v14 + 1,
                v14 + 2);
      ++v13;
    }
    while ( v12 );
    if ( !v19 )
    {
LABEL_49:
      if ( *((_BYTE *)this + 88) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
        pRawInputDevices.dwFlags = 33;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
        {
          v15 = *((_QWORD *)this + 10);
          if ( v15 )
          {
            *((_QWORD *)this + 10) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          *((_BYTE *)this + 88) = 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
