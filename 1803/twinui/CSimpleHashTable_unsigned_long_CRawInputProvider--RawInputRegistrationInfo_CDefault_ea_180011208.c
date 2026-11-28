/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x180011208
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x1800132CC (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 * Callees:
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800124D0 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180013C84 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_(
        __int64 a1,
        CEdgeUiInput *a2,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagPOINT v9; // r9
  struct tagPOINT v10; // rdx
  __int64 v11; // r8
  int (*v12)(CEdgeUiInput *__hidden, struct tagPOINT, unsigned __int16, struct tagPOINT); // rax
  CEdgeUiInput *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 1) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        v14 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(v6 + 16, &v14) >= 0 )
        {
          v7 = *(_QWORD *)(a3 + 8);
          v8 = *(_QWORD *)(v7 + 8);
          v9 = **(struct tagPOINT **)(v7 + 16);
          v10 = **(struct tagPOINT **)v7;
          v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 24LL);
          v12 = *(int (**)(CEdgeUiInput *__hidden, struct tagPOINT, unsigned __int16, struct tagPOINT))(*(_QWORD *)v14 + 24LL);
          if ( v12 == CEdgeUiInput::ObservedMouseMove )
            CEdgeUiInput::ObservedMouseMove(v14, v10, v11, v9);
          else
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v14, v10, v11, v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  return 1LL;
}
