/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6cf029656f26510fc28ef07392b4099e___::Run @ 0x180055970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unmarshal@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055A38 (-Unmarshal@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180055AD8 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800B1884 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6cf029656f26510fc28ef07392b4099e___::Run(
        _QWORD *a1)
{
  __int64 *v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  CMarshaledInterface::CMarshalStream *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = a1 + 3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v7 = 0LL;
  v3 = -2147467259;
  v4 = *v2;
  if ( !*v2 )
    goto LABEL_8;
  v8 = 0LL;
  if ( *(_DWORD *)(v4 + 24) == 2 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v8, v2);
  }
  else
  {
    *v2 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v8);
  }
  v3 = CMarshaledInterface::CMarshalStream::Unmarshal(v8, &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44, &v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( v3 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a1[4], a1[2]);
  else
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x280,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
