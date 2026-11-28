/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x1803CC9EC
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1803CC10C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  __int64 v2; // rbx
  char v3; // si
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 5);
  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, a2, &v7) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, v8) )
    {
      v5 = v8[0] - *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1;
      if ( v8[0] == *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1 )
        v5 = v8[1] - *(_QWORD *)GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data4;
      if ( !v5 )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v3;
}
