/*
 * XREFs of ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x1803CBDF0
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803CBF14 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  struct ITfContextVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v12);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v12;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v11);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v7 + 32LL))(v7, 1LL, &v10, &v13);
      if ( v5 >= 0 )
      {
        if ( v13 )
          v5 = (*(__int64 (__fastcall **)(__int64, struct ITfRange **))(*(_QWORD *)v10 + 32LL))(v10, a3);
        else
          v5 = 0;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
