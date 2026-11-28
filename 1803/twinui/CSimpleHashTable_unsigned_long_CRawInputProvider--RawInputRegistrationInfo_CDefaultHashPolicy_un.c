/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_ @ 0x18001114C
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18001331C (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180013C84 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 1) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        v8 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(v6 + 16, &v8) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
            v8,
            ***(_QWORD ***)(a3 + 8),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 12LL * **(int **)(*(_QWORD *)(a3 + 8) + 16LL) + 4));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
    }
  }
  return 1LL;
}
